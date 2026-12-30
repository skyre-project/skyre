// IAIWorldLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IAIWorldLocation.h
#include "types/IBSTCreator.h"
#include "types/IAIWorldLocation.h"
#include "types/BGSAIWorldLocationPointRadius.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140450980_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140450980_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int tlsGen;  // 2A08  src: GUESS (low)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140450980_tlsBlock) == 0x2A10, "Struct_140450980_tlsBlock layout");
}

namespace {
// Struct_140450980_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140450980_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* keyHolder;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140450980_node) == 0x18, "Struct_140450980_node layout");
}
extern "C" char DAT_1418c3ac8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" unsigned int _tls_index;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void crt_Init_thread_header(void*);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void*);  // 1415a7cac
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void crt_atexit(void (*)(void));  // 1415a7930
extern "C" void TESForm_KeyedHandlerMap_AtExit(void);  // 14178af70
extern "C" char DAT_1420b0f08[];
extern "C" char DAT_1431e77a8[];
extern "C" int DAT_1431e7948;
extern "C" unsigned long long DAT_1431e77ac;
extern "C" void* DAT_1431e77b8;
extern "C" void* DAT_1431e7940;

// sub_140449780  name: IAIWorldLocation::`scalar deleting destructor'  // src: LE_MAP (??_GIAIWorldLocation@@UAEPAXI@Z, matched by vtable slot 0x0 of IAIWorldLocation)
// IAIWorldLocation scalar deleting dtor: set vtable, optional sized delete (flags&1), return this.
IAIWorldLocation* IAIWorldLocation::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140449780);
    *(void**)this = IAIWorldLocation_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140450980  name: IAIWorldLocation::Destroy  // src: GUESS (confidence: medium) (looks the creator up by the location's type and gives the location to it to destroy)
// sub_140450980: per-thread-guarded lazy table lookup keyed by a u64 at *obj; dispatches vslot 2 on the found handler.
void IAIWorldLocation::DispatchKeyedHandler() {
    SKD_FN(140450980);
    BGSAIWorldLocationPointRadius* self /* src: GUESS (medium) */ = (BGSAIWorldLocationPointRadius*)this;
    if (self == nullptr) return;
    void** keyHolder = (void**)((void* (*)(void*))(*(const BGSAIWorldLocationPointRadius_vtbl**)self)->QType)(self);  // src: GUESS (low)
    Struct_140450980_tlsBlock* tlsBlock = (Struct_140450980_tlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)_tls_index * 8);  // src: GUESS (medium)
    int tlsGen = tlsBlock->tlsGen;  // src: GUESS (medium)
    if (tlsGen < AIProcess_ProcessLand_High_guard) {
        // double-checked init: the guard is re-tested under the lock
        crt_Init_thread_header(&AIProcess_ProcessLand_High_guard);
        if (AIProcess_ProcessLand_High_guard == -1) {
            // one-time table init under the guard
            crt_memset(AIProcess_ProcessLand_High_static_data_2, 0, 0x1a0);
            AIProcess_ProcessLand_High_static_qword = 0;
            AIProcess_ProcessLand_High_static_ptr = AIProcess_ProcessLand_High_static_data;
            AIProcess_ProcessLand_High_static_ptr_2 = 0;
            crt_atexit(TESForm_KeyedHandlerMap_AtExit);
            crt_Init_thread_footer(&AIProcess_ProcessLand_High_guard);
        }
    }
    unsigned int hashOut[2];  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(hashOut, (unsigned long long)*keyHolder);
    if (AIProcess_ProcessLand_High_static_ptr_2 != 0) {
        // bucket index from the low hash bits; walk the collision chain for the matching key
        unsigned long long bucket = (unsigned int)AIProcess_ProcessLand_High_static_qword - 1u & hashOut[0];  // src: GUESS (medium)
        Struct_140450980_node* node = &((Struct_140450980_node*)AIProcess_ProcessLand_High_static_ptr_2)[bucket];  // src: GUESS (medium)
        if (node->next != 0) {
            while (node->key != (unsigned long long)*keyHolder) {
                node = (Struct_140450980_node*)node->next;
                if (node == AIProcess_ProcessLand_High_static_ptr) return;
            }
            keyHolder = (void**)node->keyHolder;
            if (keyHolder != 0) {
                ((IBSTCreator*)keyHolder)->Destroy((void*)self);
            }
        }
    }
}
