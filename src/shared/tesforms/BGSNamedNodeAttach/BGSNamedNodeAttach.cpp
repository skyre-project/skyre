// BGSNamedNodeAttach: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSNamedNodeAttach.h
#include <windows.h>
#include "types/BGSNamedNodeAttach__DetachPolicy.h"
#include "types/BGSNamedNodeAttach.h"
#include "global_names.h"  // global names
struct BSAttachTechniques__BSAttachTechnique;

extern "C" char DAT_1417fcab8[];
extern "C" void* DAT_1417fcac0;
extern "C" char BGSNamedNodeAttach_AttachPolicy_Process(char* self, char* arData);  // 1401f8540
extern "C" char DAT_1417fcad0[];
extern "C" long long (*DAT_1417fcad8)(void*);  // slot 1 of the table of BGSNamedNodeAttach::DetachPolicy: Process
extern "C" char BGSNamedNodeAttach_DetachPolicy_Process(void* namedNode /* src: GUESS (low) */, char* detachFlag /* src: GUESS (low) */);  // 1401f8850
extern "C" void BSAttachTechniques_BSAttachTechnique_dtor(BSAttachTechniques__BSAttachTechnique* a);  // 140fe0250
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1401f6d80  name: BGSNamedNodeAttach::Attach  // src: LE_MAP (?Attach@BGSNamedNodeAttach@@UAE_NABUAttachTechniqueInput@BSAttachTechniques@@@Z, matched by vtable slot 0x1 of BGSNamedNodeAttach)
// sub_1401f6d80: stores BGSNamedNodeAttach::AttachPolicy vtable into a local and tail-calls the indirect callee (sub_1401f8540) with &local.
long long BGSNamedNodeAttach::Attach_1401f6d80() {
    SKD_FN(1401f6d80);
    void** policyVtbl;  // src: GUESS (medium)
    try {
        // Policy vtable is passed by address to the indirect callee.
        policyVtbl = (void**)BGSNamedNodeAttach_AttachPolicy_vftable;
        return ((long long (*)(void*))BGSNamedNodeAttach_AttachPolicy_vftable_slot1)(&policyVtbl);
    } catch (...) {
        throw;
    }
}

// sub_1401f6db0  name: BGSNamedNodeAttach::Detach  // src: LE_MAP (?Detach@BGSNamedNodeAttach@@UAE_NABUAttachTechniqueInput@BSAttachTechniques@@@Z, matched by vtable slot 0x2 of BGSNamedNodeAttach)
// Stores BGSNamedNodeAttach::DetachPolicy vtable into a stack slot and calls through the global dispatch pointer.
long long BGSNamedNodeAttach::ApplyDetachPolicy() {
    SKD_FN(1401f6db0);
    try {
        // Stack copy of the policy vtable pointer; its address is passed to the dispatcher.
        void* policyVtbl = BGSNamedNodeAttach_DetachPolicy_vftable;  // src: GUESS (medium) (global holds DetachPolicy vtable)
        return BGSNamedNodeAttach_DetachPolicy_vftable_slot1(&policyVtbl);
    } catch (...) {
        throw;
    }
}

// sub_1401f7da0  name: BGSNamedNodeAttach::~BGSNamedNodeAttach  // src: GUESS (confidence: high) (calls base dtor sub_140fe0250, then frees self via sub_1415a743cself, 8 when flags&1 is set)
// sub_1401f7da0: calls sub_140fe0250(a1); if (a2 & 1) calls sub_1415a743c(a1, 8); returns a1
BGSNamedNodeAttach* BGSNamedNodeAttach::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1401f7da0);
    BSAttachTechniques_BSAttachTechnique_dtor(this);
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}
