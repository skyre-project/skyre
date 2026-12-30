// name: scePad_CreateHandle  // src: GUESS (confidence: low) (looks for a free entry for the user, gives it a handle number and starts the device's settings)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ea41f0: scan 3 slot tables for a free entry, stamp tagged id, set per-kind mode bits, call helpers.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ea41f0_v5: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140ea41f0_v5 {
    unsigned char _pad_0[0x4];
    int deviceHandle;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x23B0];
};
static_assert(sizeof(Struct_140ea41f0_v5) == 0x23B8, "Struct_140ea41f0_v5 layout");
}

namespace {
// Struct_140ea41f0_b: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140ea41f0_b {
    unsigned char _pad_0[0x4];
    int handle;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int userId;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x38];
    int unk48;  // 48
    unsigned char _pad_4C[0x2364];
    unsigned short lightBarRedGreen;             // 23B0  src: GUESS (medium)
    unsigned char lightBarBlue;              // 23B2  src: GUESS (medium)
    unsigned char _pad_23B3[0x5];
};
static_assert(sizeof(Struct_140ea41f0_b) == 0x23B8, "Struct_140ea41f0_b layout");
}

extern "C" char DAT_14327691c[];
extern "C" char DAT_14327f7fc[];
extern "C" char DAT_14327f7f4[];
extern "C" char DAT_143276914[];
extern "C" char DAT_143276910[];
extern "C" unsigned char DAT_14327f7f0;

extern "C" void sub_140ea45e0(char* p);
extern "C" void scePad_SendStartReports(char* p);  // 140ea4520

extern "C" int sub_140ea41f0(int user /* src: GUESS (low) */, int* out /* src: GUESS (medium) */) {
    int unk0C = 4;
    if (user <= 4) unk0C = user;

    char* p = DAT_14327691c;
    do {
        if (*(int*)p == unk0C) return 0x80010001u;
        p += 0x23b8;
    } while ((long long)p < (long long)DAT_14327f7fc);

    Struct_140ea41f0_v5* cursor = (Struct_140ea41f0_v5*)DAT_143276914;
    do {
        if (cursor->deviceHandle && !*(int*)cursor) {
            Struct_140ea41f0_b* b = (Struct_140ea41f0_b*)((char*)cursor - 4);
            unsigned char nb = g_scePad_CreateHandle_flag + 1;
            if (nb == 0) nb = 1;
            g_scePad_CreateHandle_flag = nb;
            int unk04 = unk0C + ((int)nb << 8);
            *out = unk04;
            b->handle = unk04;
            b->userId = unk0C;
            sub_140ea45e0((char*)b);
            return 0;
        }
        ++cursor;
    } while ((long long)cursor < (long long)DAT_14327f7f4);

    Struct_140ea41f0_b* b = (Struct_140ea41f0_b*)g_scePad_StoreInputState_data;
    while (b->handle) {
        ++b;
        if ((long long)b >= (long long)&g_scePad_CreateHandle_flag) return 0x8001002du;
    }

    unsigned char nb = g_scePad_CreateHandle_flag + 1;
    if (nb == 0) nb = 1;
    g_scePad_CreateHandle_flag = nb;
    int newHandle = unk0C + ((int)nb << 8);
    *out = newHandle;
    b->handle = newHandle;
    b->userId = unk0C;
    b->unk48 = 9;

    if (unk0C) {
        if (unk0C == 1) {
            b->lightBarRedGreen = 0;
            b->lightBarBlue = 0x40;
        } else if (unk0C == 2) {
            b->lightBarRedGreen = 0x40;
            b->lightBarBlue = 0;
            scePad_SendStartReports((char*)b);
            return 0;
        } else if (unk0C == 3) {
            b->lightBarRedGreen = 0x4000;
            b->lightBarBlue = 0;
            scePad_SendStartReports((char*)b);
            return 0;
        } else if (unk0C == 4) {
            b->lightBarRedGreen = 0x20;
            b->lightBarBlue = 0x20;
            scePad_SendStartReports((char*)b);
            return 0;
        }
    }
    scePad_SendStartReports((char*)b);
    return 0;
}
