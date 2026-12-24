/* SPDX-License-Identifier: GPL-2.0-or-later */
/* Experimental local ABI, mirrored by QEMU hw/virtio/virtio-net-sriov.h. */
#ifndef _VIRTIO_NET_SRIOV_H
#define _VIRTIO_NET_SRIOV_H

#define VIRTIO_NET_CTRL_X_SRIOV 0xfe
#define VIRTIO_NET_X_SRIOV_VERSION 1
#define VIRTIO_NET_X_SRIOV_SIGNATURE 0x534e5651

enum virtio_net_sriov_command {
	VIRTIO_NET_X_SRIOV_PROBE,
	VIRTIO_NET_X_SRIOV_GET,
	VIRTIO_NET_X_SRIOV_SET_MAC,
	VIRTIO_NET_X_SRIOV_SET_VLAN,
};

enum virtio_net_sriov_result {
	VIRTIO_NET_X_SRIOV_OK,
	VIRTIO_NET_X_SRIOV_INVALID,
	VIRTIO_NET_X_SRIOV_UNSUPPORTED,
};

struct virtio_net_sriov_request {
	__le16 version;
	__le16 reserved;
	__le32 vf;
	u8 mac[ETH_ALEN];
	__le16 vlan;
} __packed;

struct virtio_net_sriov_response {
	__le32 signature;
	__le16 version;
	__le16 result;
	u8 mac[ETH_ALEN];
	__le16 vlan;
} __packed;

static_assert(sizeof(struct virtio_net_sriov_request) == 16);
static_assert(sizeof(struct virtio_net_sriov_response) == 16);

#endif
