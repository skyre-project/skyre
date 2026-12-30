// name: scePad_AddDevice  // src: GUESS (confidence: medium) (takes a free record for a found device and opens it by its path)
// sub_140ea7b40: allocates and populates a 0x1E8-byte table entry in DAT_14327f870 if slot limits allow.
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ea7b40_a0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140ea7b40_a0 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x81];          // 30
    unsigned char unkB1[0x81];          // B1
    unsigned char unk132[0x8];          // 132
};
}

namespace {
// Struct_140ea7b40_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140ea7b40_p {
    unsigned char _pad_0[0x2];
    unsigned char firmwareVersion[0x6];  // 02  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x1E0];
};
static_assert(sizeof(Struct_140ea7b40_p) == 0x1E8, "Struct_140ea7b40_p layout");
}

namespace {
// Struct_140ea7b40_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140ea7b40_entry {
    unsigned char _pad_0[0x8];
    unsigned int padHandle;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned short unk20;               // 20
    unsigned short unk22;               // 22
    unsigned int unk24;                 // 24
    unsigned char unk28;                // 28
    unsigned char unk29;                // 29
    unsigned char unk2A;                // 2A
    unsigned char unk2B;                // 2B
    unsigned char unk2C;                // 2C
    unsigned char unk2D;                // 2D
    unsigned char unk2E;                // 2E
    unsigned char unk2F;                // 2F
    unsigned char unk30[0x81];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unkB1[0x81];          // B1  src: SHAPE (embedded object: address only)
    unsigned char unk132[0x6];          // 132  src: SHAPE (embedded object: address only)
    unsigned char _pad_138[0xB0];
};
static_assert(sizeof(Struct_140ea7b40_entry) == 0x1E8, "Struct_140ea7b40_entry layout");
}

namespace {
// Struct_140ea7b40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea7b40_a1 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned short unk20;               // 20
    unsigned short unk22;               // 22
    unsigned int unk24;                 // 24
    unsigned char unk28;                // 28
    unsigned char unk29;                // 29
    unsigned char unk2A;                // 2A
    unsigned char unk2B;                // 2B
    unsigned char unk2C;                // 2C
    unsigned char unk2D;                // 2D
    unsigned char unk2E;                // 2E
    unsigned char unk2F;                // 2F
};
static_assert(sizeof(Struct_140ea7b40_a1) == 0x30, "Struct_140ea7b40_a1 layout");
}

extern "C" long long scePad_LockDeviceTable(void);  // 140ea49b0
extern "C" void scePad_UnlockDeviceTable();  // 140ea49e0
extern "C" bool scePad_IsWirelessAdaptor(uint16_t a1, uint16_t a2);  // 140ea4820
extern "C" bool scePad_IsSupportedDevice(uint16_t vendorId, uint16_t productId, uint32_t firmwareVersion);  // 140ea4850

extern "C" char DAT_14327f870[];
extern "C" char DAT_14327f892[];
extern "C" char DAT_1432807b0[];
extern "C" char DAT_1432807d2[];
extern "C" void* (*DAT_143280d98)(size_t);

namespace {
struct Block129 {
    char data[0x81];
};
}

extern "C" void* sub_140ea7b40(const Struct_140ea7b40_a1* descriptor /* src: GUESS (medium) */, const wchar_t* path /* src: GUESS (low) */, bool isBehindAdapter /* src: GUESS (low) */) {
    if ((uint32_t)scePad_LockDeviceTable() != 0)
        return nullptr;

    Struct_140ea7b40_p* p = (Struct_140ea7b40_p*)DAT_14327f892;
    void* result = nullptr;
    int count2 = 0;
    int count1 = 0;

    do {
        if (*(uint64_t*)((char*)p - 0x22) != 0) {
            if (scePad_IsWirelessAdaptor(*(uint16_t*)((char*)p - 2), *(uint16_t*)p)) {
                ++count1;
            } else if (scePad_IsSupportedDevice(*(uint16_t*)((char*)p - 2), *(uint16_t*)p, *(uint32_t*)p->firmwareVersion)) {
                ++count2;
            }
        }
        ++p;
    } while ((char*)p < DAT_1432807d2);

    if ((count2 != 4 || isBehindAdapter != 1) && (count1 != 4 || isBehindAdapter != 0)) {
        int idx = 0;
        Struct_140ea7b40_entry* entry = (Struct_140ea7b40_entry*)g_PadDevices;
        while (true) {
            if (*(void**)entry == nullptr) {
                size_t len = -1;
                do {
                    ++len;
                } while (path[len] != 0);

                size_t count = len + 1;
                size_t byte_size = count * 2;
                void* mem = g_scePad_Shutdown_ptr ? g_scePad_Shutdown_ptr(byte_size) : malloc(byte_size);
                *(void**)entry = mem;
                if (mem != nullptr) {
                    memset(mem, 0, byte_size);
                    wcsncpy_s(*(wchar_t**)entry, count, path, -1);
                    result = entry;
                    entry->padHandle = idx + 1;
                    entry->unk10 = (const uint64_t)descriptor->unk10;
                    entry->unk20 = (const uint16_t)descriptor->unk20;
                    entry->unk22 = (const uint16_t)descriptor->unk22;
                    entry->unk24 = (const uint32_t)descriptor->unk24;
                    entry->unk28 = (const uint8_t)descriptor->unk28;
                    entry->unk2F = (const uint8_t)descriptor->unk2F;
                    entry->unk29 = (const uint8_t)descriptor->unk29;
                    entry->unk2A = (const uint8_t)descriptor->unk2A;
                    entry->unk2B = (const uint8_t)descriptor->unk2B;
                    entry->unk2C = (const uint8_t)descriptor->unk2C;
                    entry->unk2D = (const uint8_t)descriptor->unk2D;
                    entry->unk2E = (const uint8_t)descriptor->unk2E;
                    *(Block129*)entry->unk30 = *(const Block129*)&((Struct_140ea7b40_a0*)descriptor)->unk30[0];
                    *(Block129*)entry->unkB1 = *(const Block129*)&((Struct_140ea7b40_a0*)descriptor)->unkB1[0];
                    *(Block129*)entry->unk132 = *(const Block129*)&((Struct_140ea7b40_a0*)descriptor)->unk132[0];
                    break;
                }
            }
            ++idx;
            ++entry;
            if ((char*)entry >= g_PadDeviceThreads)
                break;
        }
    }

    scePad_UnlockDeviceTable();
    return result;
}
