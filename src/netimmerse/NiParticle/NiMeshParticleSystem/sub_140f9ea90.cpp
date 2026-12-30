// name: NiMeshParticleSystem::ClearParticleList  // src: GUESS (confidence: medium) (drains the 0x18-byte node list at +0x168, releases refcounted controls, resets head/tail/count, then)
#include "types/BSStripParticleSystem.h"
#include "types/NiRefObject.h"
#include "types/NiParticles.h"
#include <intrin.h>
// sub_140f9ea90: drain intrusive node list at this+0x168 (release refcounted ctl, free 0x18-byte nodes), reset list, tail-call sub_140f05520.
#include <windows.h>
#include "types/NiMeshParticleSystem.h"

namespace {
// Struct_140f9ea90_listNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f9ea90_listNode {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* ctl;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140f9ea90_listNode) == 0x18, "Struct_140f9ea90_listNode layout");
}

extern "C" void NiParticles_dtor_05520(void* self);  // 140f05520
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
#pragma comment(linker, "/alternatename:sub_1415a743c_free=sub_1415a743c")
extern "C" void sub_1415a743c_free(void* p, unsigned int size);

extern "C" void sub_140f9ea90(BSStripParticleSystem* self) {
    void* node = (self->modifierList.head);  // src: GUESS (medium) (head of intrusive node list)
    while (node) {
        Struct_140f9ea90_listNode* listNode = (Struct_140f9ea90_listNode*)node;  // src: GUESS (medium) (0x18-byte list node)
        node = listNode->next;
        NiRefObject* ctl = (NiRefObject*)listNode->ctl;  // src: GUESS (medium) (refcounted control block)
        if (ctl) {
            listNode->ctl = 0;
            NiRefObject* ctlBlock = ctl;  // src: GUESS (low) (control block for refcount release)
            // Drop one reference; the last owner runs the object's slot-1 destructor.
            if (_InterlockedExchangeAdd((volatile long*)&ctlBlock->_refCount, -1) == 1)
                ctlBlock->DeleteThis();
        }
        sub_1415a743c_free(listNode, 0x18);
    }
    (self->modifierList.numItems) = 0;
    (self->modifierList.head) = 0;
    (self->modifierList.tail) = 0;
    NiParticles_dtor_05520(self);
}

#pragma comment(linker, "/include:sub_1415a743c")
