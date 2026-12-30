// SandBoxActorPackageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SandBoxActorPackageData.h
#include "types/SandBoxActorPackageData.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include <stdint.h>
#include "types/BGSLoadGameBuffer.h"
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407bf6b0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407bf6b0_elem {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407bf6b0_elem) == 0x10, "Struct_1407bf6b0_elem layout");
}

namespace {
// Struct_1407bf6b0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407bf6b0_this {
    unsigned char _pad_0[0x1C];
    unsigned char unk1C[0x29];          // 1C  src: SHAPE (embedded object: address only)
    unsigned char hasFood[0x1];           // 45  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hasSeat[0x1];           // 46  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hasBed[0x1];           // 47  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407bf6b0_this) == 0x48, "Struct_1407bf6b0_this layout");
}
extern "C" char vtbl_141936a90[];
extern "C" unsigned DAT_14219e55c;
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void ActorPackageData_dtor(void** a);  // 1406e0fe0
extern "C" void SandBoxActorPackageData_ReleaseTargetObject(char* self);  // 1407bfc40
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
namespace {
struct BasePkgData {
    void* vftable;
    char pad08[0x20];
    __forceinline ~BasePkgData() {
        ActorPackageData_dtor(&vftable);
    }
};

struct Member28 {
    void* ptr;
    void* unk30;
    unsigned int count;
    unsigned int unk3C;
    __forceinline ~Member28() {
        if (ptr) {
            BSTArrayHeapAllocator_Deallocate(&ptr);
            count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&count);
        BSTArrayHeapAllocator_dtor(&ptr);
    }
};

struct SandBoxActorPackageData_1407bd5e0 : BasePkgData {
    Member28 m28;
    __forceinline ~SandBoxActorPackageData_1407bd5e0() {
        vftable = vtbl_141936a90;
        SandBoxActorPackageData_ReleaseTargetObject((char*)this);
        if (m28.ptr) {
            BSTArrayHeapAllocator_Deallocate(&m28.ptr);
            m28.count = 0;
        }
    }
};
}
extern "C" void BGSLoadGameBuffer_LoadDataEndian(char* s, void* dst, unsigned n);  // 140637e70
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" unsigned DAT_143275610;
namespace {

struct Entry {
    unsigned f0;
    unsigned f4;
    uint64_t f8;
};

struct Array {
    Entry* data;
    unsigned cap;
    unsigned pad0C;
    unsigned size;
    unsigned pad14;
};

__forceinline void Read(char* s /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */, unsigned /*elem*/) {
    BGSLoadGameBuffer_LoadDataEndian(s, dst, n);
}

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct BasePart {
    void* vtbl;
    char pad[0x20];
    __forceinline ~BasePart() { ActorPackageData_dtor((void**)this); }
};

struct ArrayPart {
    void* data;
    void* pad30;
    unsigned int size;
    char pad3c[0x3c];
    __forceinline ~ArrayPart() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(&data);
    }
};

struct SandBoxObj : BasePart {
    ArrayPart arr;
    __forceinline ~SandBoxObj() {
        vtbl = vtbl_141936a90;
        SandBoxActorPackageData_ReleaseTargetObject((char*)this);
        if (arr.data) {
            BSTArrayHeapAllocator_Deallocate(&arr.data);
            arr.size = 0;
        }
    }
};
}

// sub_1407bd510  name: SandBoxActorPackageData::SandBoxActorPackageData  // src: GUESS (confidence: high) (default ctor: sets vtbl, returns this)
// sub_1407bd510 -- SandBoxActorPackageData default constructor: set vtbl (0x141936a90), construct the two
// array members (+0x28, +0x38) and fill the scalar defaults (ids = DAT_14219e55c sentinel, -1 markers,
// 0x7f / 0x80 byte patterns).  Returns this.
SandBoxActorPackageData* SandBoxActorPackageData::Construct() {
    SKD_FN(1407bd510);
    try {
        ((void**)this)[0] = vtbl_141936a90;
        F_(unsigned, (void**)this, 0x14) = 0;
        // embedded array members at +0x28 and +0x38 (each initialised by its own helper)
        BSTArrayHeapAllocator_ctor((void**)this + 5);
        BSTArrayBase_ctor((void**)this + 7);
        this->targetObjectHandle = 0;
        F_(unsigned, (void**)this, 0x54) = 0;
        (*(unsigned*)&this->currentActivity) = 0xffffffffu;
        this->activityDuration = 0;
        *(void**)&this->activityStartHour = 0;
        this->nextScanTime = 0;
        this->nextLocationTime = 0xffffffffu;
        F_(unsigned, (void**)this, 0x44) = 1;
        this->targetObjectHandle = BSUntypedPointerHandle_16_10_hNull;
        F_(unsigned, (void**)this, 0x54) = BSUntypedPointerHandle_16_10_hNull;
        this->targetMarkerIndex = 0x7f;
        F_(unsigned, (void**)this, 0x14) = BSUntypedPointerHandle_16_10_hNull;
        F_(unsigned, (void**)this, 8) = 0;
        F_(unsigned long long, (void**)this, 0x5c) = 0;
        F_(unsigned, (void**)this, 0x64) = 0;
        F_(unsigned, (void**)this, 0x68) = 0xffffffffu;
        F_(unsigned, (void**)this, 0x6c) = 0x80808080u;
        F_(unsigned short, (void**)this, 0x70) = 0x8080;
        F_(unsigned char, (void**)this, 0x72) = 0x80;
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1407bd5e0  name: SandBoxActorPackageData::~SandBoxActorPackageData  // src: GUESS (confidence: high) (destructor body: vtable reset, base dtor, member cleanup)
// Reconstructed sub_1407bd5e0: SandBoxActorPackageData destructor
void SandBoxActorPackageData::Destruct() {
    SKD_FN(1407bd5e0);
    SandBoxActorPackageData_1407bd5e0* self = (SandBoxActorPackageData_1407bd5e0*)this;
    self->SandBoxActorPackageData_1407bd5e0::~SandBoxActorPackageData_1407bd5e0();
}

// sub_1407bf6b0  name: SandBoxActorPackageData::LoadGame  // src: LE_MAP (?LoadGame@SandBoxActorPackageData@@UAEXPAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x6 of SandBoxActorPackageData)
// sub_1407bf6b0: deserialize record fields and its 16-byte entry array from a save stream
void SandBoxActorPackageData::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(1407bf6b0);
    Read((char*)stream, &this->procedureState, 4, 4);
    Read((char*)stream, &this->currentActivity, 4, 4);
    Read((char*)stream, &this->activityDuration, 4, 4);
    Read((char*)stream, &this->activityStartHour, 4, 4);
    Read((char*)stream, ((Struct_1407bf6b0_this*)this)->unk1C, 4, 4);
    Read((char*)stream, &this->nextLocationTime, 4, 4);
    Read((char*)stream, &this->activityDuration, 4, 4);
    Read((char*)stream, &this->nextScanTime, 4, 4);
    Read((char*)stream, &this->activityFlags, 1, 1);
    Read((char*)stream, ((Struct_1407bf6b0_this*)this)->hasFood, 1, 1);
    Read((char*)stream, ((Struct_1407bf6b0_this*)this)->hasSeat, 1, 1);
    Read((char*)stream, ((Struct_1407bf6b0_this*)this)->hasBed, 1, 1);
    Read((char*)stream, &this->unk48[0], 4, 4);
    Read((char*)stream, &this->targetMarkerIndex, 1, 1);

    unsigned tmp = 0;  // src: GUESS (medium)
    Read((char*)stream, &tmp, 4, 4);
    this->unk58 = appTimer - tmp;

    Read((char*)stream, &this->scheduledActivityDay, 4, 4);
    Read((char*)stream, &this->scheduledActivityStartHour[0], 4, 4);
    Read((char*)stream, &this->scheduledActivityDuration, 4, 4);
    Read((char*)stream, &this->scheduledActivity, 4, 4);
    Read((char*)stream, &this->picksSinceActivity, 7, 1);

    stream->LoadFormID_14017a940(&this->locationHandle);
    stream->LoadFormID_14017a940(&this->targetObjectHandle);
    stream->LoadFormID_14017a940(&this->previousObjectHandle);

    unsigned count = stream->ReadVarCount();  // src: GUESS (medium)
    Array* arr = (Array*)&this->foundPlaces;  // src: GUESS (medium)

    if (count != 0) {
        unsigned curSize = arr->size;  // src: GUESS (medium)
        if (count != curSize) {
            unsigned cap = arr->cap;  // src: GUESS (medium)
            if (count > cap) {
                bool ok;  // src: GUESS (low)
                if (cap == 0) {
                    ok = BSTArrayHeapAllocator_Allocate((void**)arr, count, 0x10);
                } else {
                    ok = BSTArrayHeapAllocator_Reallocate((void**)arr, count, curSize, 0, 0, 0x10);
                }
                if (!ok) {
                    goto after_resize;
                }
                unsigned oldSize = arr->size;  // src: GUESS (medium)
                unsigned diff = count - oldSize;  // src: GUESS (medium)
                Entry* p = arr->data + oldSize;  // src: GUESS (medium)
                if (diff != 0) {
                    size_t n = diff;  // src: GUESS (medium)
                    do {
                        p->f0 = 0;
                        p->f4 = 0xFFFFFFFFu;
                        p->f8 = 0;
                        ++p;
                    } while (--n);
                }
            } else if (count >= curSize) {
                unsigned diff = count - curSize;  // src: GUESS (medium)
                Entry* p = arr->data + curSize;  // src: GUESS (medium)
                if (diff != 0) {
                    uint64_t n = diff;  // src: GUESS (medium)
                    do {
                        p->f0 = 0;
                        p->f4 = 0xFFFFFFFFu;
                        p->f8 = 0;
                        ++p;
                    } while (--n);
                }
            }
        }
    }
    arr->size = count;

after_resize:
    if (count != 0) {
        size_t off = 0;  // src: GUESS (medium)
        u64 rem = count;  // src: GUESS (medium)
        do {
            Struct_1407bf6b0_elem* elem = (Struct_1407bf6b0_elem*)((char*)arr->data + off);  // src: GUESS (medium)
            Read((char*)stream, &elem->unk04, 4, 4);
            Read((char*)stream, &elem->unk08, 4, 4);
            Read((char*)stream, &elem->unk0C, 4, 4);
            stream->LoadFormID_14017a940((unsigned*)elem);
            off += 0x10;
        } while (--rem);
    }
}

// sub_1407c0040  name: SandBoxActorPackageData::`scalar deleting destructor'  // src: LE_MAP (??_GSandBoxActorPackageData@@UAEPAXI@Z, matched by vtable slot 0x0 of SandBoxActorPackageData)
// SandBoxActorPackageData scalar deleting destructor
SandBoxActorPackageData* SandBoxActorPackageData::DeletingDtor(unsigned int flags) {
    SKD_FN(1407c0040);
    SandBoxObj* self = (SandBoxObj*)this;
    self->SandBoxObj::~SandBoxObj();
    // flags bit 0 selects delete semantics: free the 0x78-byte block
    if (flags & 1) {
        operator_delete_sized(self, 0x78);
    }
    return (SandBoxActorPackageData*)self;
}
