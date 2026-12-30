// name: BSGraphics_FindOrAddRecord  // src: GUESS (confidence: low) (linear search over 0x290-stride array by key pointer and byte, appends default record on miss, then )
// sub_14101cb50: find the record keyed (a2, byte a3) in a1's 0x290-stride array (+0xb8, count +0xc8); on a miss append one
// (BSTArrayHeapAllocator functor, default fields: +0x244=1.0f, +0x248=1.0f, +0x254=1.0f, flag +0x284=1) and
// forward to sub_14101e4e0(a1, rec, a2, a3, a4).
#include "types/NiCamera.h"
#include <windows.h>
#include <stdint.h>
struct BSGraphics__State;
struct NiCamera;

namespace {
// Struct_14101cb50_rec_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14101cb50_rec_el {
    unsigned char camera[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x288];
};
static_assert(sizeof(Struct_14101cb50_rec_el) == 0x290, "Struct_14101cb50_rec_el layout");
}

namespace {
// Struct_14101cb50_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14101cb50_unk00_el {
    unsigned char camera[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x288];
};
static_assert(sizeof(Struct_14101cb50_unk00_el) == 0x290, "Struct_14101cb50_unk00_el layout");
}

namespace {
// Struct_14101cb50_rec: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14101cb50_rec {
    unsigned char _pad_0[0x284];
    unsigned char lookupFlag;  // 284  src: GUESS (low)
    unsigned char _pad_285[0xB];
};
static_assert(sizeof(Struct_14101cb50_rec) == 0x290, "Struct_14101cb50_rec layout");
}

namespace {
// Struct_14101cb50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14101cb50_self {
    unsigned char _pad_0[0xB8];
    unsigned char cameraDataCache[0x8];           // B8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSGraphics__State)
    unsigned int recordCapacity;                 // C0  src: GUESS (medium)
    unsigned char _pad_C4[0x4];
    unsigned char recordCount[0x8];  // C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14101cb50_self) == 0xD0, "Struct_14101cb50_self layout");
}

namespace {
// Struct_14101cb50_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14101cb50_arr {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14101cb50_arr) == 0x18, "Struct_14101cb50_arr layout");
}

namespace {
// Struct_14101cb50_newRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14101cb50_newRec {
    unsigned char _pad_0[0x240];
    unsigned int unk240;                // 240
    unsigned int unk244;                // 244
    unsigned long long unk248;          // 248
    unsigned int unk250;                // 250
    unsigned int unk254;                // 254
    unsigned char _pad_258[0x8];
    unsigned long long unk260;          // 260
    unsigned long long unk268;          // 268
    unsigned long long unk270;          // 270
    unsigned long long unk278;          // 278
    unsigned int unk280;                // 280
    unsigned char lookupFlag;               // 284  src: GUESS (low)
    unsigned char _pad_285[0x3];
};
static_assert(sizeof(Struct_14101cb50_newRec) == 0x288, "Struct_14101cb50_newRec layout");
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned int BSGraphics_State_FillCameraTransformRecord(BSGraphics__State* self, void* rec, NiCamera* src, unsigned char a4, unsigned char a5);  // 14101e4e0
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];

namespace {
struct AllocFunctor {
    void* vt;
    void* arr;
    AllocFunctor(void* v, void* a) : vt(v), arr(a) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_14101cb50(char* owner /* src: GUESS (medium) */, NiCamera* key /* src: GUESS (low) */, unsigned char keyByte /* src: GUESS (medium) */, unsigned char secondByte /* src: GUESS (low) */) {
    Struct_14101cb50_self* self = (Struct_14101cb50_self*)owner;
    char* match = 0;  // src: GUESS (medium) found record, or null on a miss
    Struct_14101cb50_arr* arr = (Struct_14101cb50_arr*)&self->cameraDataCache;
    unsigned count = arr->count;  // src: GUESS (medium) record count
    if (count) {
        Struct_14101cb50_rec* rec = (Struct_14101cb50_rec*)arr->entries;  // src: GUESS (medium) first record
        char* recEnd = (char*)((Struct_14101cb50_rec_el*)rec)[count].camera;  // src: GUESS (medium) one past last record
        for (; (char*)rec != recEnd; ++rec) {
            if (*(char**)rec == ((char*)key) && rec->lookupFlag == keyByte) {
                match = (char*)rec;
                break;
            }
        }
    }
    if (!match) {
        AllocFunctor allocFunctor((void*)vtbl_1417e16e8, (char*)arr);  // src: GUESS (medium) append functor
        unsigned newIndex = BSTArrayBase_AddUninitialized(&self->recordCount, &allocFunctor, self->recordCapacity, 0x290u);  // src: GUESS (medium) index of appended record
        allocFunctor.vt = vtbl_1417e1408;
        unsigned long long resultIndex = newIndex;  // src: GUESS (low) widened index
        if (newIndex != 0xFFFFFFFFu) {
            Struct_14101cb50_newRec* newRec = (Struct_14101cb50_newRec*)((Struct_14101cb50_unk00_el*)arr->entries)[newIndex].camera;  // src: GUESS (medium) freshly appended record
            newRec->unk240 = 0;
            newRec->unk244 = 0x3F800000u;
            newRec->unk248 = 0x3F800000ULL;
            newRec->unk250 = 0;
            newRec->unk254 = 0x3F800000u;
            newRec->unk260 = 0;
            newRec->unk268 = 0;
            newRec->unk270 = 0;
            newRec->unk278 = 0;
            newRec->unk280 = 0;
            newRec->lookupFlag = 1;
        }
        match = (char*)((Struct_14101cb50_unk00_el*)arr->entries)[resultIndex].camera;
    }
    // sub_14101e4e0 is BSGraphics::State::FillCameraTransformRecord
    return BSGraphics_State_FillCameraTransformRecord((BSGraphics__State*)owner, match, key, keyByte, secondByte);
}
