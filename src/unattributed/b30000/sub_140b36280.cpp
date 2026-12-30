// name: ExteriorGrid::InitCellTables  // src: GUESS (confidence: low) (zeroes 32x32 per-cell tables, stores callback pointers and resets fields at fixed offsets, looks lik)
// sub_140b36280: hkpCollisionDispatcher table initializer
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140b36280_cellByteOffset: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b36280_cellByteOffset {
    unsigned char _pad_0[0x2];
    signed char unk02;  // 02
};
}

namespace {
// Struct_140b36280_unk2970: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b36280_unk2970 {
    unsigned char _pad_0[0x2];
    signed char unk02;  // 02
};
}

namespace {
// Struct_140b36280_unk2978: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b36280_unk2978 {
    unsigned char _pad_0[0x2];
    signed char unk02;  // 02
};
}

namespace {
// Struct_140b36280_unk2980: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b36280_unk2980 {
    unsigned char _pad_0[0x2];
    signed char unk02;  // 02
};
}

namespace {
// Struct_140b36280_tableByteOffset: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b36280_tableByteOffset {
    unsigned char _pad_0[0x2];
    signed char unk02;  // 02
};
}

namespace {
// Struct_140b36280_tableByteOffset_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b36280_tableByteOffset_b {
    unsigned char _pad_0[0x2];
    signed char unk02;  // 02
};
}

namespace {
// Struct_140b36280_cellPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b36280_cellPtr {
    unsigned char _pad_0[0x400];
    signed char unk400;  // 400
};
static_assert(sizeof(Struct_140b36280_cellPtr) == 0x401, "Struct_140b36280_cellPtr layout");
}

namespace {
// Struct_140b36280_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b36280_self {
    unsigned char _pad_0[0x2A0];
    int unk2A0;  // 2A0
    unsigned char _pad_2A4[0x80C];
    void* unkAB0;                       // AB0
    void* unkAB8;                       // AB8
    void* unkAC0;                       // AC0
    void* unkAC8;                       // AC8
    short unkAD0;                       // AD0
    unsigned char _pad_AD2[0x9DE];
    int unk14B0;  // 14B0
    unsigned char _pad_14B4[0xC];
    unsigned char unk14C0[0x800];       // 14C0
    void* unk1CC0;                      // 1CC0
    void* unk1CC8;                      // 1CC8
    long long unk1CD0;                  // 1CD0
    long long unk1CD8;                  // 1CD8
    long long unk1CE0;                  // 1CE0
    long long unk1CE8;                  // 1CE8
    long long unk1CF0;                  // 1CF0
    long long unk1CF8;                  // 1CF8
    long long unk1D00;                  // 1D00
    long long unk1D08;                  // 1D08
    long long unk1D10;                  // 1D10
    void* unk1D18;                      // 1D18
    unsigned char _pad_1D20[0x20];
    int unk1D40;  // 1D40
    unsigned char _pad_1D44[0xC0C];
    char unk2950;  // 2950
    unsigned char _pad_2951[0x17];
    long long flagTable;                  // 2968  src: GUESS (low)
    long long unk2970;                  // 2970
    long long unk2978;                  // 2978
    long long unk2980;                  // 2980
};
static_assert(sizeof(Struct_140b36280_self) == 0x2988, "Struct_140b36280_self layout");
}

extern "C" void* GetGlobal_3cbd0();  // 140b3cbd0
extern "C" void EmptyFunction_3cbb0();  // 140b3cbb0
extern "C" void EmptyFunction_3cba0();  // 140b3cba0
extern "C" void EmptyFunction_3cbc0();  // 140b3cbc0
extern "C" char* sub_140b36440(char* a, char* b, char* c);
extern "C" void EmptyFunction_36450();  // 140b36450
extern "C" char* sub_140b36460(char* a, char* b, char* c);
extern "C" void sub_140b3ca60(void* self, void* unused_rdx, void* unused_r8, void* unused_r9);

extern "C" void sub_140b36280(Struct_140b36280_self* self /* src: GUESS (medium) */, void* unusedA2 /* src: GUESS (low) */, void* unusedA3 /* src: GUESS (low) */, void* unusedA4 /* src: GUESS (low) */) {
    (void)unusedA2;
    (void)unusedA3;
    (void)unusedA4;
    long long tableByteOffset = 0;  // src: GUESS (medium) (second loop offset, 3-byte stride)
    self->unk2A0 = 1;
    long long cellByteOffset = 0;  // src: GUESS (medium) (3-byte stride per cell)
    self->unk14B0 = 1;
    char* cellPtr = (char*)&self->unk14C0;  // src: GUESS (medium) (walks per-cell records)
    do {
        s64 rowCounter = 0x20;  // src: GUESS (medium) (32 cells per row)
        do {
            long long flagTable = self->flagTable;  // src: GUESS (medium) (table of per-cell flags)
            if (flagTable) {
                // Mark each of the four tables' entries as 100.
                ((Struct_140b36280_cellByteOffset*)((char*)cellByteOffset + flagTable))->unk02 = 0x64;
                ((Struct_140b36280_unk2970*)((char*)self->unk2970 + cellByteOffset))->unk02 = 0x64;
                ((Struct_140b36280_unk2978*)((char*)self->unk2978 + cellByteOffset))->unk02 = 0x64;
                ((Struct_140b36280_unk2980*)((char*)self->unk2980 + cellByteOffset))->unk02 = 0x64;
            }
            _ReadWriteBarrier();
            cellPtr[-0x1210] = 0;
            cellByteOffset += 3;
            *cellPtr = 0;
            cellPtr[-0xE10] = 0;
            ((Struct_140b36280_cellPtr*)cellPtr)->unk400 = 0;
            ++cellPtr;
            --rowCounter;
        } while (rowCounter);
    } while (cellByteOffset < 0xC00);
    self->unkAB0 = (void*)GetGlobal_3cbd0;
    self->unkAB8 = (void*)EmptyFunction_3cbb0;
    self->unkAC0 = (void*)EmptyFunction_3cba0;
    self->unkAC8 = (void*)EmptyFunction_3cbc0;
    self->unkAD0 = 0x100;
    self->unk1CC0 = (void*)sub_140b36440;
    self->unk1CC8 = (void*)EmptyFunction_36450;
    self->unk1D18 = (void*)sub_140b36460;
    self->unk1CD0 = 0;
    self->unk1CD8 = 0;
    self->unk1CE0 = 0;
    self->unk1CE8 = 0;
    self->unk1CF0 = 0;
    self->unk1CF8 = 0;
    self->unk1D10 = 0;
    self->unk1D00 = 0;
    self->unk1D08 = 0;
    self->unk1D40 = 0;
    ((void (*)(void*))sub_140b3ca60)(self);
    self->unk2950 = 0;
    if (self->unk2978) {
        // Second pass: mark the 0x2978/0x2980 tables again.
        do {
            s64 innerCounter = 0x20;  // src: GUESS (medium) (32 cells per row)
            do {
                _ReadWriteBarrier();
                ((Struct_140b36280_tableByteOffset*)((char*)tableByteOffset + self->unk2978))->unk02 = 0x64;
                ((Struct_140b36280_tableByteOffset_b*)((char*)tableByteOffset + self->unk2980))->unk02 = 0x64;
                tableByteOffset += 3;
                --innerCounter;
            } while (innerCounter);
        } while (tableByteOffset < 0xC00);
    }
}
