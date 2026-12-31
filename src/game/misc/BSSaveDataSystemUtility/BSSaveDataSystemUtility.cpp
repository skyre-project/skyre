// BSSaveDataSystemUtility: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSaveDataSystemUtility.h
#include "types/BSSaveDataSystemUtility.h"
#include <new>
#include <windows.h>
#include "global_names.h"  // global names
struct BSSaveDataSystemUtility;
struct BSSaveDataSystemUtility__Entry;
extern "C" void BSSaveDataSystemUtility_Entry_dtor(BSSaveDataSystemUtility__Entry* p);  // 14062c140
extern "C" void BSSaveDataSystemUtility_ReleaseHandles(BSSaveDataSystemUtility* p);  // 14159b260
extern "C" char DAT_141b51de0[];
extern "C" bool BSResource_LooseFileLocation_BSResource_GetFileSize(const char* a, void* out);  // 140ed4a30
extern "C" char* BSTArrayHeapAllocator_ctor(void* self);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" char* BSTArrayBase_ctor(void* self);  // 140ce0970
extern "C" void BSTArray_dtor_9b200(void* self);  // 14159b200
extern "C" char DAT_141b51dd0[];
// BSSaveDataSystemUtility_14159b0c0::Entry::`vftable'
namespace {
struct Buf {
    void* p;
    unsigned int n;
    __forceinline Buf() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~Buf() { BSTArrayHeapAllocator_dtor(this); }
};
struct Count {
    unsigned int v;
    __forceinline Count() { BSTArrayBase_ctor(this); }
};
struct Slot : Buf {  // 0x18
    Count c;
    __forceinline Slot() {}
    __forceinline ~Slot() { BSTArray_dtor_9b200(this); }
};
struct Slots {  // +0x08, 0x58
    Slot s0, s1, s2;  // +0x00/+0x18/+0x30
    void* p48;
    char b50;
    __forceinline Slots() {
        p48 = 0;
        b50 = 0;
    }
};
struct BSSaveDataSystemUtility_14159b0c0 {
    void* vtbl;                         // +0x00
    Slots slots;                        // +0x08
    signed char unk60;  // +60
    unsigned char _pad_61[0x3];
    int unk64;  // +64
    signed char unk68;  // +68
    unsigned char _pad_69[0x7];
    void* unk70;  // +70
    unsigned char _pad_78[0x108];
    void* unk180;  // +180
    unsigned int unk188;  // +188
    unsigned char _pad_18C[0x4];
    void* unk190;  // +190
    unsigned int unk198;  // +198
    unsigned char _pad_19C[0x4];
    void* unk1A0;  // +1A0
    unsigned int unk1A8;  // +1A8
    unsigned char _pad_1AC[0x4];
    void* unk1B0;  // +1B0
    unsigned int unk1B8;  // +1B8
    unsigned char _pad_1BC[0x4];
    void* unk1C0;  // +1C0
    unsigned int unk1C8;  // +1C8
    unsigned char _pad_1CC[0x4];
    void* unk1D0;  // +1D0
    unsigned char _pad_1D8[0x8];
    void* unk1E0;  // +1E0
    unsigned char _pad_1E8[0x4];
    unsigned char unk1EC[0x8];  // +1EC
    unsigned int unk1F4;  // +1F4
    unsigned short unk1F8;  // +1F8
    signed char unk1FA;  // +1FA
    unsigned char _pad_1FB[0x5];
    void* unk200;  // +200
    unsigned int unk208;  // +208
    unsigned char _pad_20C[0x4];
    unsigned int unk210;  // +210
    unsigned char _pad_214[0x4];
    __forceinline BSSaveDataSystemUtility_14159b0c0();
};

__forceinline BSSaveDataSystemUtility_14159b0c0::BSSaveDataSystemUtility_14159b0c0() {
    vtbl = BSSaveDataSystemUtility_vftable;
    this->unk60 = 0;
    this->unk64 = -1;
    this->unk68 = 0;
    this->unk70 = BSSaveDataSystemUtility_Entry_vftable;
    this->unk180 = nullptr;
    this->unk188 = 0;
    this->unk190 = nullptr;
    this->unk198 = 0;
    this->unk1A0 = nullptr;
    this->unk1A8 = 0;
    this->unk1B0 = nullptr;
    this->unk1B8 = 0;
    this->unk1C0 = nullptr;
    this->unk1C8 = 0;
    this->unk1D0 = nullptr;
    this->unk1E0 = nullptr;
    *(unsigned long long*)&this->unk1EC[0] = 1;
    this->unk1F4 = 0;
    this->unk1F8 = 0;
    this->unk1FA = 0;
    this->unk200 = nullptr;
    this->unk208 = 3;
    this->unk210 = 0;
}
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14159aa30  name: BSSaveDataSystemUtility::~BSSaveDataSystemUtility  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
// BSSaveDataSystemUtility-style ctor: set vtable, init member at +0x70, tail-call base init at +8.
void BSSaveDataSystemUtility::Construct_14159aa30() {
    SKD_FN(14159aa30);
    *(void**)this = BSSaveDataSystemUtility_vftable;  // vtable pointer at offset 0
    BSSaveDataSystemUtility_Entry_dtor((BSSaveDataSystemUtility__Entry*)&this->entry);  // member at +0x70 (Entry, see known name)
    BSSaveDataSystemUtility_ReleaseHandles((BSSaveDataSystemUtility*)&this->sinks);  // base init (ReleaseHandles per known name)
}

// sub_14159ab30  name: BSSaveDataSystemUtility::GetFileSize  // src: GUESS (confidence: high) (vtable slot 0xa, Unk_0A in CommonLib; BSResource_GetFileSize of a path)
// sub_14159ab30: calls sub_140ed4a30(a2, &out) with out=0 and returns out.
unsigned int BSSaveDataSystemUtility::Unk_0A(void* data /* src: GUESS (low) */) {
    SKD_FN(14159ab30);
    unsigned int fileSize;  // src: GUESS (medium) output of BSResource_GetFileSize (sub_140ed4a30)
    fileSize = 0;
    BSResource_LooseFileLocation_BSResource_GetFileSize((const char*)data, &fileSize);  // src: GUESS (low)
    return fileSize;  // src: GUESS (low)
}

// sub_14159b0c0  name: BSSaveDataSystemUtility::BSSaveDataSystemUtility  // src: GUESS (confidence: high) (sets the BSSaveDataSystemUtility vtable and default fields, placement-new, called from GetSingleton)
// sub_14159b0c0 -- BSSaveDataSystemUtility::BSSaveDataSystemUtility()
void* BSSaveDataSystemUtility::Construct() {
    SKD_FN(14159b0c0);
    BSSaveDataSystemUtility_14159b0c0* self = (BSSaveDataSystemUtility_14159b0c0*)this;
    __assume(self != 0);
    return new (self) BSSaveDataSystemUtility_14159b0c0();
}

// sub_14159b320  name: BSSaveDataSystemUtility::~BSSaveDataSystemUtility  // src: COMMONLIB (vtable slot 0x0: virtual ~BSSaveDataSystemUtility())
// sub_14159b320: BSSaveDataSystemUtility scalar deleting dtor (vftable store, member teardown, optional free of 0x228 bytes)
BSSaveDataSystemUtility* BSSaveDataSystemUtility::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(14159b320);
    *(void**)this = BSSaveDataSystemUtility_vftable;
    // tears down the member at +0x70 (BSSaveDataSystemUtility__Entry dtor)
    BSSaveDataSystemUtility_Entry_dtor((BSSaveDataSystemUtility__Entry*)&this->entry);  // src: GUESS (low)
    // releases the handles at +0x8 (BSSaveDataSystemUtility::ReleaseHandles)
    BSSaveDataSystemUtility_ReleaseHandles((BSSaveDataSystemUtility*)&this->sinks);  // src: GUESS (low)
    // bit 0 of the flag requests freeing the 0x228-byte object
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x228);
    return this;  // src: GUESS (low)
}
