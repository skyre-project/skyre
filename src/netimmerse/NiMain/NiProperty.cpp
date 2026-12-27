// NiProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiProperty.h
#include "types/NiUpdateData.h"
#include "types/NiProperty.h"
#include "types/NiObjectNET.h"
#include "types/NiTimeController.h"
#include "types/PlayerCamera.h"
#include "types/hkpWorld.h"
// sub_14020b410: run sub_140eeabc0(self); if (flag & 1) free self (size 0x30); return self.
struct Node;
extern "C" void* NiObjectNET_dtor_eabc0(void* self);  // 140eeabc0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
typedef void (*VFn)(void* self, void* arg);
extern "C" void NiObjectNET_CopyMembers(void*, void*, void*);  // 140eea3e0

// sub_14020b410  name: NiProperty::~NiProperty  // src: COMMONLIB (vtable slot 0x0: ~NiProperty() override)
// sub_14020b410: run sub_140eeabc0(self); if (flag & 1) free self (size 0x30); return self.
NiProperty* NiProperty::DeletingDtor(unsigned int flag) {
    SKD_FN(14020b410);
    Node* self = (Node*)this;
    NiObjectNET_dtor_eabc0(self);
    if (flag & 1)
        operator_delete_sized(self, 0x30);
    return (NiProperty*)self;
}

// sub_140ef26b0  name: NiProperty::Update  // src: COMMONLIB (vtable slot 0x26: virtual void Update(float a_time))
// sub_140ef26b0 -- NiProperty-family vslot 26 forwarder: walks the singly linked list at +0x18
// (next at +0x40) and calls virtual +0x138 on each node with the argument.  The value left in rax
// by the last call is what the function hands back (retail returns it implicitly).
void NiProperty::Update(NiUpdateData* updateArg /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140ef26b0);
    NiObjectNET* self = (NiObjectNET*)this;
    // Walk the controller list (NiTimeController::next) and call each controller's Update (slot 0x27).
    for (NiTimeController* n = self->controllers; n; n = n->next)  // src: COMMONLIB (NiObjectNET::controllers, NiTimeController::next)
        (*(NiTimeController_vtbl**)n)->Update(n, updateArg);
}

// sub_140ef2650  name: NiProperty::CopyMembers  // src: FO4_PDB (NiProperty::CopyMembers; confidence: high; stands at the same place in 3 paired functions; size 1.0)
void NiProperty::CopyMembers(void* b, void* c) {
    SKD_FN(140ef2650);
    void* a = (void*)this;
    NiObjectNET_CopyMembers(a, b, c);
}
