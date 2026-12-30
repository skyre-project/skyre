// name: scePad_StoreInputState  // src: GUESS (confidence: low) (finds the controller's record and puts a new input state into its ring of states)
// locals: src: GUESS (confidence: medium) (named from their use)
// Finds slot for id a1 in the 0x23B8-stride table, fills an 0x88-byte record from a2, advances its ring index.
#include "types/Struct_140ea4c40.h"
#include "types/Struct_140ea3ae0.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140ea3ae0_cursor_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ea3ae0_cursor_h {
    unsigned char _pad_0[0x150];
    unsigned char samples[0x8];  // 150  src: GUESS (medium)
};
}

namespace {
// Struct_140ea3ae0_v6_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ea3ae0_v6_h {
    unsigned char _pad_0[0x1E];
    unsigned char touchY[0x8];  // 1E  src: GUESS (medium)
};
}

namespace {
// Struct_140ea3ae0_cursor_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ea3ae0_cursor_el {
    unsigned char sample[0x88];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140ea3ae0_v6: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ea3ae0_v6 {
    unsigned char _pad_0[0x1C];
    unsigned short touchX;  // 1C  src: GUESS (low)
};
}

namespace {
// Struct_140ea3ae0_v6_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ea3ae0_v6_el {
    unsigned short touchY;               // 00  src: GUESS (low)
    unsigned char _pad_2[0x4];          // 02
};
}

namespace {
// Struct_140ea3ae0_v5: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140ea3ae0_v5 {
    unsigned char _pad_0[0x8];
    int handle;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x12C];
    int sampleCount;                         // 138  src: GUESS (medium)
    int oldestIndex;                         // 13C  src: GUESS (low)
    int writeIndex;                         // 140  src: GUESS (medium)
    unsigned char _pad_144[0x4];
    char* dataOut;  // 148  src: GUESS (low)
    unsigned char _pad_150[0x2268];
};
static_assert(sizeof(Struct_140ea3ae0_v5) == 0x23B8, "Struct_140ea3ae0_v5 layout");
}

extern "C" void libpadGiantUnlock();  // 140ea4a30
extern "C" int libpadGiantLock();  // 140ea4a00
extern "C" void sub_140ea4c40(void*, Struct_140ea3ae0*, Struct_140ea4c40*);
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8
extern "C" char DAT_143276910[];
extern "C" char DAT_14327f7f0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140ea3ae0(int handle /* src: GUESS (medium) */, Struct_140ea4c40* padData /* src: GUESS (medium) */) {
    int r = libpadGiantLock();
    if (r != 0) return r;
    Struct_140ea3ae0_v5* cursor = (Struct_140ea3ae0_v5*)g_scePad_StoreInputState_data;
    while (!*(char*)cursor || cursor->handle != handle) {
        ++cursor;
        if ((char*)cursor >= g_scePad_CreateHandle_flag) {
            libpadGiantUnlock();
            return 0;
        }
    }
    Struct_140ea3ae0* dataOut = (Struct_140ea3ae0*)ARRAY_ELEMENT(Struct_140ea3ae0_cursor_el, ((Struct_140ea3ae0_cursor_h*)cursor)->samples, cursor->writeIndex);
    crt_memset(dataOut, 0, 0x88);
    int unk19 = 0;
    dataOut->unk00 = padData->unk00;
    dataOut->unk0C = padData->unk0C;
    dataOut->unk10 = padData->unk10;
    dataOut->unk11 = padData->unk11;
    dataOut->unk12 = padData->unk12;
    dataOut->unk13 = padData->unk13;
    dataOut->unk14 = padData->unk14;
    dataOut->unk15 = padData->unk15;
    dataOut->unk16 = padData->unk08;
    dataOut->unk80 = padData->unk09;
    dataOut->unk17 = padData->unk26;
    signed char unk27 = padData->unk27;
    if (unk27 >= 0) {
        unk19 = 1;
        dataOut->unk1A = unk27 & 0x7F;
        dataOut->unk1C = padData->unk2A;
        dataOut->unk1E = padData->unk2C;
    }
    signed char unk28 = padData->unk28;
    if (unk28 >= 0) {
        long long touchId = unk19;
        unk19 = unk19 + 1;
        long long touchOffset = 6 * touchId;
        ((char*)dataOut)[touchOffset + 0x1A] = unk28 & 0x7F;
        *(uint16_t*)&((Struct_140ea3ae0_v6*)((char*)dataOut + touchOffset))->touchX = padData->unk2E;
        *(uint16_t*)&((Struct_140ea3ae0_v6_el*)((Struct_140ea3ae0_v6_h*)dataOut)->touchY)[touchId].touchY = padData->unk30;
    }
    dataOut->unk18 = 0;
    dataOut->unk19 = unk19;
    sub_140ea4c40(cursor, dataOut, padData);
    int nextWriteIndex = cursor->writeIndex + 1;
    if (cursor->sampleCount >= 0x40) {
        int unk140 = nextWriteIndex % 0x40;
        cursor->writeIndex = unk140;
        cursor->oldestIndex = unk140;
    } else {
        cursor->writeIndex = nextWriteIndex % 0x40;
        ++cursor->sampleCount;
    }
    cursor->dataOut = (char*)dataOut;
    libpadGiantUnlock();
    return 0;
}
