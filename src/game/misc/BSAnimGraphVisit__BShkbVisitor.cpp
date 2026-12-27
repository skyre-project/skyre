// BSAnimGraphVisit__BShkbVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAnimGraphVisit__BShkbVisitor.h
#include "types/BSAnimGraphVisit__BShkbVisitor.h"
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char vtbl_14183dd68[];
extern "C" void hkReferencedObject_RemoveReference(void* p);  // 140aa2770
#define EHCALL(x) try { x; } catch (...) { throw; }

// sub_14036d7a0  name: BSAnimGraphVisit::BShkbVisitor::`scalar deleting destructor'  // src: LE_MAP (??_GBShkbVisitor@BSAnimGraphVisit@@UAEPAXI@Z, matched by vtable slot 0x0 of BSAnimGraphVisit::BShkbVisitor)
// sub_14036d7a0: call sub_140bdc810(self); if (flag & 1) sub_1415a743c(self, 0x18); return self;
BSAnimGraphVisit__BShkbVisitor* BSAnimGraphVisit__BShkbVisitor::Destruct_14036d7a0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14036d7a0);
  this->Destruct_140bdc810();
  if ((flags & 1) != 0)
    operator_delete_sized(this, 0x18);
  return this;
}

// sub_140bdc810  name: BSAnimGraphVisit::BShkbVisitor::~BShkbVisitor  // src: LE_MAP (??1BShkbVisitor@BSAnimGraphVisit@@UAE@XZ, LE matcher vtref pair, its LE name = the FO4 name (exact key); FO4 side agrees: none (LE pair already landed))
// sub_140bdc810 -- BShkbVisitor-style dtor body: set vtable (vtbl_14183dd68); if self->+8: sub_140aa2770(self->+8).
void BSAnimGraphVisit__BShkbVisitor::Destruct_140bdc810() {
    SKD_FN(140bdc810);
  *((void**)this) = vtbl_14183dd68;
  if (this->character != nullptr) {
    // releases the held object at +8 (hkReferencedObject::RemoveReference)
    EHCALL(hkReferencedObject_RemoveReference(this->character));
  }
}
