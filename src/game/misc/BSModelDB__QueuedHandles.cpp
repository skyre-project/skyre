// BSModelDB__QueuedHandles: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSModelDB__QueuedHandles.h
#include "types/BSModelDB__QueuedHandles.h"
#include "types/BSResource__IEntryDB__PostFlushNotify.h"
#include "types/BSQueuedResourceCollectionBase.h"
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct QueuedFile;

namespace {
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long sub_1401afd00(void* array /* src: GUESS (medium) */);
extern "C" void BSResource_IEntryDB_PostFlushNotify_dtor(void* member /* src: GUESS (low) */);  // 140ecd3f0
extern "C" void* QueuedFile_dtor_c79a0(QueuedFile* a);  // 140fc79a0
extern "C" char DAT_1417e2d08[];
extern "C" char DAT_1417e2da8[];
struct BSModelDB__QueuedHandles;
extern "C" BSModelDB__QueuedHandles* BSModelDB_QueuedHandles_delete_527f0(void* self, char freeSelf);
// Opaque_140fc9cb0_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc9cb0_arg4;
namespace {
// Struct_140fc9cb0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fc9cb0_node {
    void* modelPath;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc9cb0_node) == 0x10, "Struct_140fc9cb0_node layout");
}
extern "C" __declspec(dllimport) int strcpy_s(char* dst, size_t n, const char* src);
extern "C" __declspec(dllimport) int strcat_s(char* dst, size_t n, const char* src);
extern "C" void BSModelDB_QueuedHandles_AddRequest(void* context /* src: GUESS (low) */, const char* str /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */);
namespace {
}
extern "C" volatile long DAT_14331f578;
extern "C" volatile long DAT_14331f57c;

// sub_1401527f0  name: BSModelDB::QueuedHandles::`scalar deleting destructor'  // src: LE_MAP (??_GQueuedHandles@BSModelDB@@UAEPAXI@Z, matched by vtable slot 0x0 of BSModelDB::QueuedHandles)
// sub_1401527f0: calls sub_140fc9870(); if (a2 & 1) releases a1 with size 0x88; returns a1.
BSModelDB__QueuedHandles* BSModelDB__QueuedHandles::Destruct_1401527f0(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(1401527f0);
    this->Destruct_140fc9870();
    // bit 0 of the flag decides whether the object's 0x88-byte block is released
    if ((freeSelf & 1) != 0)
        operator_delete_sized(this, 0x88);
    return this;
}

// sub_140fc9870  name: BSModelDB::QueuedHandles::~QueuedHandles  // src: GUESS (confidence: medium) (resets vtables, tears down members at +0x58 and +0x38, then tail-calls base QueuedFile dtor; derived)
// sub_140fc9870: BSModelDB::QueuedHandles ctor/dtor-style init; sets vtables, calls sub-init, tail-calls sub_140fc79a0.
void** BSModelDB__QueuedHandles::Destruct_140fc9870() {
    SKD_FN(140fc9870);
    (*(void**)this) = BSModelDB_QueuedHandles_vftable;
    this->BSQueuedResourceCollection::__vftable_BSResource__IEntryDB__PostFlushNotify_ = BSModelDB_QueuedHandles_vftable_BSResource_IEntryDB_PostFlushNotify;
    sub_1401afd00(&this->entryCapacity);
    BSResource_IEntryDB_PostFlushNotify_dtor(&this->__vftable_BSResource__IEntryDB__PostFlushNotify_);
    return (void**)QueuedFile_dtor_c79a0((QueuedFile*)this);
}

// sub_140152448  name: BSModelDB::QueuedHandles::`vector deleting destructor'  // src: LE_MAP (??_EQueuedHandles@BSModelDB@@WCI@AEPAXI@Z, matched by vtable slot 0x0 of BSModelDB::QueuedHandles (+0x38))
// locals: src: GUESS (confidence: high) (named from their use)
// Adjustor thunk (offset -0x38) forwarding to scalar deleting destructor sub_1401527f0.
BSModelDB__QueuedHandles* BSModelDB__QueuedHandles::sub_140152448(char deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140152448);
    BSResource__IEntryDB__PostFlushNotify* subobject = (BSResource__IEntryDB__PostFlushNotify*)this;
    return BSModelDB_QueuedHandles_delete_527f0((char*)subobject - 0x38, deleteFlags);
}

// sub_140fc9cb0  name: BSModelDB::QueuedHandles::AddRequestList  // src: FO4_PDB (BSModelDB::QueuedHandles::AddRequestList, Diaphora partial match (Local affinity, ratio 0.950), agrees with candidate rank 1)
// sub_140fc9cb0: iterate linked list of strings, optional prefix concat via strcpy_s/strcat_s, forward to sub_140fc98c0
void BSModelDB__QueuedHandles::AddRequestList(void* arModelList__p, const char* apBasePath /* name src: FO4_PDB */, void* arArgs__p) {
    SKD_FN(140fc9cb0);
    BSQueuedResourceCollectionBase* context /* src: GUESS (low) */ = (BSQueuedResourceCollectionBase*)this;
    Struct_140fc9cb0_node* arModelList /* name src: FO4_PDB */ = (Struct_140fc9cb0_node*)arModelList__p;
    Opaque_140fc9cb0_arg4* arArgs /* name src: FO4_PDB */ /* src: GUESS (low) */ = (Opaque_140fc9cb0_arg4*)arArgs__p;
    if (arModelList) {
        Struct_140fc9cb0_node* node = arModelList;  // src: GUESS (medium) walks list via next pointer at +8
        do {
            char* str = (char*)node->modelPath;  // src: GUESS (medium) string pointer at offset 0 of node
            if (node->modelPath) {
                if (apBasePath) {
                    // Build "prefix + str" in a fixed 260-char scratch buffer before forwarding.
                    char combined[272];  // src: GUESS (medium) 0x104 byte buffer
                    strcpy_s(combined, 0x104u, apBasePath);
                    strcat_s(combined, 0x104u, str);
                    str = combined;
                }
                BSModelDB_QueuedHandles_AddRequest(context, str, arArgs);
            }
            node = (Struct_140fc9cb0_node*)node->next;
        } while (node);
    }
}

// sub_140fc9d60  name: BSModelDB::QueuedHandles::GenerateKey  // src: LE_MAP (?GenerateKey@QueuedHandles@BSModelDB@@UAEXXZ, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_140fc9d60: stamps a fresh 64-bit id into +0x10: [hi32 serial | byte2 of old dword | lo16 serial]
void BSModelDB__QueuedHandles::GenerateKey() {
    SKD_FN(140fc9d60);
    BSModelDB__QueuedHandles* self = this;
    unsigned long long serialLo = (unsigned short)(_InterlockedExchangeAdd(&IOTask_iStaticCounter, 1) + 1);  // src: GUESS (medium) (low 16 bits from counter 1)
    unsigned long long oldByte2 = (unsigned char)((long long)(unsigned int)self->taskKey >> 16);  // src: GUESS (medium) (byte 2 of previous id dword)
    unsigned int serialHi = _InterlockedExchangeAdd(&IOTask_iStaticOffset, 1) + 1;  // src: GUESS (medium) (high 32 bits from counter 2)
    *(unsigned long long*)&self->taskKey = ((((unsigned long long)serialHi + 0x100000000ULL << 8) + oldByte2) << 16) + serialLo;
}
