// name: hkConstraintCinfo::CloneData  // src: LE_MAP (?CloneData@hkConstraintCinfo@@UAEXPAVhkpConstraintData@@AAVNiCloningProcess@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// TLS scope guard: set tag to 0x32 around sub_141091250 + sub_140aa2770, then restore.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

struct RefObj;

extern "C" void hkConstraintCinfo_SetData(void* a, char* b);  // 141091250
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

struct Opaque_1410910a0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_1410910a0(Opaque_1410910a0_a1* object /* src: GUESS (low) */, char* newChild /* src: GUESS (medium) */) {
    TagScope g(&core1_tlsAllocTag, 0x32);
    hkConstraintCinfo_SetData(object, newChild);
    hkReferencedObject_RemoveReference((RefObj*)newChild);
}
