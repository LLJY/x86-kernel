/* SPDX-License-Identifier: GPL-2.0-only */
#ifndef _QCOM_QRTR_MHI_H
#define _QCOM_QRTR_MHI_H

struct mhi_controller;

int qrtr_mhi_defer_resume(struct mhi_controller *cntrl);
int qrtr_mhi_complete_resume(struct mhi_controller *cntrl);

#endif
