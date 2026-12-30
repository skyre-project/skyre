// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
// Part 16: methods whose helper headers / declarations cannot share a translation unit with TESObjectREFR.cpp.
#include "types/LOADED_REF_DATA.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_smart_ptr_rwlock.h"
#include "types/BSMultiBound.h"
#include "global_names.h"  // global names

namespace {
// Struct_Rec_Rec: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 5 accesses, class not known)
struct Struct_Rec_Rec {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
};
}

namespace {
// Struct_1402f6480_Rec_b: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1402f6480_Rec_b {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x20];          // 10
    unsigned char unk30[0x30];          // 30
    int unk60;                          // 60
    unsigned char _pad_64[0x4];
    long long unk68;                    // 68
    long long unk70;                    // 70
};
static_assert(sizeof(Struct_1402f6480_Rec_b) == 0x78, "Struct_1402f6480_Rec_b layout");
}

namespace {
// Struct_1402f6480_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402f6480_rec {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_1402f6480_rec) == 0x20, "Struct_1402f6480_rec layout");
}
// Opaque_1402f6480_held: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402f6480_held;
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
namespace {
struct Rec {
    char d[0x78];
    static void* operator new(size_t n) { return MMAlloc(n); }
    Rec() {
        Struct_1402f6480_Rec_b* b = (Struct_1402f6480_Rec_b*)this;  // src: GUESS (low) (record base pointer)
        *(unsigned*)b = 0x80000000;
        BSTArrayBase_ctor(b->unk10);
        long long* c = (long long*)(b->unk30);  // src: GUESS (low) (embedded intrusive list head)
        c[0] = 0;
        ((Struct_Rec_Rec*)c)->unk08 = (long long)c;
        ((Struct_Rec_Rec*)c)->unk10 = 0;
        ((Struct_Rec_Rec*)c)->unk18 = 0;
        ((Struct_Rec_Rec*)c)->unk20 = 0;
        ((Struct_Rec_Rec*)c)->unk28 = 0;
        b->unk60 = 0;
        b->unk68 = 0;
        b->unk70 = 0;
    }
};
}
namespace {
// Struct_140301b00_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140301b00_ref {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x2C];
    long long baseObject;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x28];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140301b00_ref) == 0x78, "Struct_140301b00_ref layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" long long DAT_1431df240, DAT_1431df250;
extern "C" unsigned long long ExtraDataList_GetMultiBoundData(void*);  // 14016a870
extern "C" long long MultiBoundMarkerData_CreateMultiBoundForRef(void*);  // 140190d30
extern "C" void ExtraDataList_SetMultiBound(void*, BSMultiBound*);  // 14016a8a0

// sub_1402f6480  name: TESObjectREFR::CreateLoadedData  // src: LE_MAP (?CreateLoadedData@TESObjectREFR@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402f6480 -- lazily allocate and initialise the 0x78-byte record at this+0x68, drop its two intrusive refs
void TESObjectREFR::CreateLoadedData() {
    SKD_FN(1402f6480);
    if (this->loadedData == 0) {
        Rec* rec = new Rec();  // src: GUESS (medium) (the newly built 0x78-byte record)
        *(Rec**)&this->loadedData = rec;
        ((Struct_1402f6480_rec*)rec)->unk18 = 0;
        this->loadedData->underwaterCount = 0;
        *(unsigned*)&this->loadedData->relevantWaterHeight = 0xff7fffff;
        *(unsigned*)&this->loadedData->cachedRadius = 0xbf800000;
        this->loadedData->flags = 0;
        void** slot = (void**)&this->loadedData->data3D;  // src: GUESS (low) (first intrusive ref slot)
        Opaque_1402f6480_held* held = (Opaque_1402f6480_held*)*slot;  // src: GUESS (low) (ref pointer being released)
        if (held) {
            *slot = 0;
            RelRef8((char*)held);
        }
        slot = &this->loadedData->triggerPhantom;
        held = (Opaque_1402f6480_held*)*slot;
        if (held) {
            *slot = 0;
            RelRef8((char*)held);
        }
    }
}

// sub_140301b00  name: TESObjectREFR::GetMultiBound  // src: FO4_PDB (order: between 1403016e0 and 140302bf0; position, no other candidate close, 1 direct neighbour paired; FO4 size 176, here 179)
// sub_140301b00 -- look up form by id; if it is one of two kinds and not flagged, fetch/create its cached sub-object
// static
BSMultiBound* TESObjectREFR::GetMultiBound(unsigned* formId /* src: GUESS (high) */) {
    SKD_FN(140301b00);
    BSMultiBound* subObject = 0;  // src: GUESS (medium) [retyped subObject -> BSMultiBound: GUESS (confidence: low), read off the code]
    Struct_140301b00_ref* ref = 0;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer(formId, &ref);  // BSPointerHandle::GetAndInvalidate
    SP20nn guard;  // src: GUESS (low)
    guard.p = (char*)ref;
    if ((ref->baseObject == pBoundMarker || ref->baseObject == pRoomMarker) && ((ref->formFlags >> 5) & 1) == 0) {
        subObject = (BSMultiBound*)ExtraDataList_GetMultiBoundData(&ref->extraList);  // src: GUESS (low)
        if (subObject == 0) {
            unsigned lookupId = *formId;  // src: GUESS (medium)
            subObject = (BSMultiBound*)MultiBoundMarkerData_CreateMultiBoundForRef(&lookupId);  // src: GUESS (low)
            ExtraDataList_SetMultiBound(&ref->extraList, subObject);  // src: GUESS (low)
        }
    }
    return subObject;  // src: GUESS (low)
}
