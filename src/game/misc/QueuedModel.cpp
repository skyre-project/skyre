// QueuedModel: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/QueuedModel.h
#include "types/BSQueuedResourceCollectionBase.h"
#include "types/QueuedModel.h"
#include <intrin.h>
#include <new>
#include "types/BSModelDB__QueuedHandles.h"
#include "types/TESModelDB__TESQueuedHandles.h"
#include "types/TESModel.h"
#include "types/QueuedFile.h"
#include "global_names.h"  // global names
struct BSQueuedResourceCollectionBase;
struct QueuedFile;

namespace {
// Struct_140152060_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140152060_this {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140152060_this) == 0x40, "Struct_140152060_this layout");
}
extern "C" void BSResource_IEntryDB_PostFlushNotify_dtor(void* p);  // 140ecd3f0
extern "C" void* QueuedFile_dtor_c79a0(QueuedFile* self);  // 140fc79a0
extern "C" volatile long DAT_14331f578;
extern "C" volatile long DAT_14331f57c;
extern "C" char vtbl_1417e2c48[];
extern "C" char vtbl_1417e2ce8[];
extern "C" char vtbl_1417ef218[];
extern "C" char vtbl_1417ef2c8[];
extern "C" BSQueuedResourceCollectionBase* BSQueuedResourceCollectionBase_ctor_c8380(void*, unsigned char, QueuedFile*);  // 140fc8380
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSQueuedResourceCollectionBase_dtor(void*);  // 140152060
namespace {
struct M2 {
    char c[0x10];
    M2() { BSTArrayBase_ctor(this); }
    ~M2() { BSTArrayHeapAllocator_dtor(this); }
};
struct O58 {
    int v;
    char pad[0x24];
    M2 m;
    O58() { v = 0x80000000; }
    ~O58() { BSQueuedResourceCollectionBase_dtor(this); }
};
struct Base0 {
    char b[0x58];
    Base0(void* p2) {
        BSQueuedResourceCollectionBase_ctor_c8380(this, (unsigned char)p2, 0);
        *(void**)this = vtbl_1417e2c48;
        *(void**)&static_cast<BSResource__IEntryDB__PostFlushNotify&>(*(BSQueuedResourceCollectionBase*)this) = vtbl_1417e2ce8;
    }
};
struct E : Base0 {
    O58 o;
    E(void* p2) : Base0(p2) {
        *(void**)this = vtbl_1417ef218;
        ((QueuedModel*)this)->__vftable_BSResource__IEntryDB__PostFlushNotify_ = vtbl_1417ef2c8;
        ((QueuedModel*)this)->baseModelIndex = -1;
    }
};
}
extern "C" char DAT_1417e2dc8[];
extern "C" char DAT_1417e2e68[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct TESModel;
struct TESModelDB__TESQueuedHandles;
namespace {
// Struct_140192ff0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140192ff0_self {
    unsigned char _pad_0[0x88];
    unsigned int baseModelIndex;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_140192ff0_self) == 0x8C, "Struct_140192ff0_self layout");
}
// Opaque_140192ff0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140192ff0_obj;
// Opaque_140192ff0_x: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140192ff0_x;
extern "C" void TESModelDB_TESQueuedHandles_AddRequest(TESModelDB__TESQueuedHandles* self, TESModel* owner, void* x);  // 1401d1790
namespace {
}
extern "C" void BSTArray_dtor_9aa30(void* p);  // 14019aa30

// sub_140152060  name: BSQueuedResourceCollectionBase::~BSQueuedResourceCollectionBase  // src: FO4_PDB (order: between 140151fc0 and 140152160; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 31, here 31)
// sub_140152060 (SkyrimSE.exe 1.7.104.0): sub_140ecd3f0(self+0x38); tail sub_140fc79a0(self)
void QueuedModel::Destruct_140152060() {
    SKD_FN(140152060);
    BSResource_IEntryDB_PostFlushNotify_dtor(((Struct_140152060_this*)this)->unk38);
    QueuedFile_dtor_c79a0((QueuedFile*)this);
}

// sub_140192f10  name: QueuedModel::GenerateKey  // src: LE_MAP (?GenerateKey@QueuedModel@@UAEXXZ, matched by vtable slot 0x7 of QueuedModel +6 more)
// Stamp a fresh (serial16, serial32) pair into the 64-bit id at self+0x10, keeping its byte 2.
long long QueuedModel::GenerateKey_140192f10() {
    SKD_FN(140192f10);
    unsigned long long serial16 = (unsigned short)(_InterlockedExchangeAdd(&IOTask_iStaticCounter, 1) + 1);  // src: GUESS (medium)
    unsigned long long byte2 = (unsigned char)(this->taskKey >> 16);  // src: GUESS (medium)
    unsigned long long serial32 = (unsigned)(_InterlockedExchangeAdd(&IOTask_iStaticOffset, 1) + 1);  // src: GUESS (medium)
    *(uint64_t*)&this->taskKey = serial16 + ((byte2 + ((serial32 + 0x100000000ULL) << 8)) << 16);
    return byte2;
}

// sub_140192f70  name: QueuedModel::QueuedModel  // src: FO4_PDB (QueuedModel::QueuedModel, vtref sim 0.76)
// sub_140192f70 -- QueuedModel constructor: base constructor sub_140fc8380(this, p2, 0) (which also installs the collection
// vtables), then the embedded record at +0x58 (int = INT_MIN, member built by sub_140ce0970 at +0x80), final vtables and +0x88 = -1.
void* QueuedModel::Construct(void* p2) {
    SKD_FN(140192f70);
    QueuedModel* self = this;
    return new (self) E(p2);
}

// sub_14019c220  name: QueuedModel::~QueuedModel  // src: FNV_XBOX_PDB (vtable slot 0x0 of QueuedModel, by order between named slots)
// sub_14019c220: TESQueuedHandles ctor/dtor-style: set vtables, base cleanup, optional free(this, 0x90).
QueuedModel* QueuedModel::Destruct_14019c220(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(14019c220);
    *(char**)this = TESModelDB_TESQueuedHandles_vftable;
    this->TESModelDB__TESQueuedHandles::__vftable_BSResource__IEntryDB__PostFlushNotify_ = TESModelDB_TESQueuedHandles_vftable_BSResource_IEntryDB_PostFlushNotify;
    this->Destruct_140fc9870();  // base dtor: BSModelDB::QueuedHandles::~QueuedHandles (known name)
    if (freeFlag & 1)
        operator_delete_sized(this, 0x90);
    return this;  // src: GUESS (low)
}

// sub_140192f00  name: QueuedModel::PostProcess  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of IOTask; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
void QueuedModel::PostProcess() {
    SKD_FN(140192f00);
    void*** a = (void***)this;
    ((void (*)(void*))((const QueuedModel_vtbl*)(*a))->DoAttach)(a);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_140193030  name: QueuedModel::DoRequestHandles  // src: FO4_PDB (order: between 140192ff0 and 140193040; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 10, here 10)
void QueuedModel::DoRequestHandles() {
    SKD_FN(140193030);
    void*** a = (void***)this;
    ((void (*)(void*))((const QueuedModel_vtbl*)(*a))->QueueModels)(a);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_140192ff0  name: QueuedModel::RequestBaseModel  // src: FO4_PDB (QueuedModel::RequestBaseModel, tufill sim 1.00)
// sub_140192ff0: snapshot self+0x80, forward to sub_1401d1790, store snapshot to self+0x88 if it increased.
long long QueuedModel::RequestBaseModel(void* apTESModel__p, void* arArgs__p) {
    SKD_FN(140192ff0);
    TESModelDB__TESQueuedHandles* self /* src: GUESS (medium) */ = (TESModelDB__TESQueuedHandles*)this;
    Opaque_140192ff0_obj* apTESModel /* name src: FO4_PDB */ = (Opaque_140192ff0_obj*)apTESModel__p;
    Opaque_140192ff0_x* arArgs /* name src: FO4_PDB */ = (Opaque_140192ff0_x*)arArgs__p;
    unsigned int snapshotBefore = self->entryCount;  // src: GUESS (medium)
    long long result = ((long long (*)(void*, void*, void*))TESModelDB_TESQueuedHandles_AddRequest)(self, apTESModel, arArgs);  // src: GUESS (high)
    if (snapshotBefore < self->entryCount)
        ((Struct_140192ff0_self*)self)->baseModelIndex = snapshotBefore;
    return result;
}

// sub_14019a8a0  name: QueuedModel::~QueuedModel  // src: GUESS (confidence: medium) (destroys two members, then tail-calls base QueuedFile::~QueuedFile; a derived-class destructor, subc)
// sub_14019a8a0: thunk; calls sub_14019aa30(this+0x58), sub_140ecd3f0(this+0x38), then tail-returns sub_140fc79a0(this).
long long QueuedModel::Destruct_14019a8a0() {
    SKD_FN(14019a8a0);
    BSTArray_dtor_9aa30(&this->entryCapacity);
    BSResource_IEntryDB_PostFlushNotify_dtor(&((QueuedModel*)this)->__vftable_BSResource__IEntryDB__PostFlushNotify_);
    return ((long long (*)(QueuedFile* p))QueuedFile_dtor_c79a0)((QueuedFile*)this);
}
