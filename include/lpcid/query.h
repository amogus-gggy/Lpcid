#ifndef NPCIQUERY_H
#define NPCIQUERY_H

typedef struct pci_device {
  uint8_t bus;
  uint8_t device;
  uint8_t function;

  uint16_t vendor_id, device_id;

  uint8_t base_class, sub_class;
  uint8_t prog_if;
  uint8_t header_type;
} pci_device_t;

typedef enum lpcid_query_func {
  LPCID_GET_DEVICE,
  LPCID_GET_BAR
} lpcid_query_func_t;

typedef struct lpcid_dev_query {
  uint8_t base_class, sub_class, prog_if;
} lpcid_dev_query_t;

typedef struct lpcid_bar_query {
  uint8_t bus, dev, func, bar;
} lpcid_bar_query_t;

typedef struct ipc_lpcid_query {
  lpcid_query_func_t func;
  
  union {
    lpcid_dev_query_t dev_query;
    lpcid_bar_query_t bar_query;
  } args;
} ipc_lpcid_query_t;

#define IPC_MAX_MSG 256ULL

#endif // NPCIQUERY_H
