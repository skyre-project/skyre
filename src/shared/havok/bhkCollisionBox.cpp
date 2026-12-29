// bhkCollisionBox: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCollisionBox.h
#include "types/bhkCharacterController.h"
#include "types/MemoryManager.h"
#include "types/bhkCollisionBox.h"
#include "types/bhkSimpleShapePhantom.h"
#include "types/bhkRefObject.h"
#include "types/bhkWorld.h"
#include "types/bhkWorldObject.h"
#include "global_names.h"  // global names
struct NiAVObject;

// Opaque_1410c92d0_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410c92d0_resolved;
extern "C" void bhkCollisionBox_dtor_c92b0(void* a) throw(...);  // 1410c92b0
extern "C" void crt_global_delete(void* block, int size) throw(...);  // 141177a80
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void bhkWorldObject_SetAVObject(bhkRefObject* self, NiAVObject* target, int id);  // 141047f70
extern "C" NiAVObject* bhkWorldObject_GetAVObject(void* self, int id);  // 141048140
extern "C" unsigned int hkColor_rgbFromChars(void* a, void* b, void* c, void* d);  // 140aa53f0
extern "C" void EmptyFunction_824a0(void*, unsigned int);  // 1410824a0

namespace {
// the destructor of the class, then the block is released through the memory manager's allocator (the class's operator delete)
struct DtorBase141069a10 {
    ~DtorBase141069a10() {
        bhkCollisionBox_dtor_c92b0(this);
    }
    static void operator delete(void* block) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(block, true);
    }
};
}

// sub_141069a10  name: bhkCollisionBox::~bhkCollisionBox  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkCollisionBox, by order between named slots)
// sub_141069a10: flag-driven dispatch on a1 (pre-call sub_1410c92b0, then sub_141177a80 / sub_140cde810+sub_140cde6a0), returns a1
// body: MUDCRAB (unmapped/support/Obj1069a10.cpp)
bhkCollisionBox* bhkCollisionBox::DeletingDtor(unsigned int flags) noexcept {
    SKD_FN(141069a10);
    ((DtorBase141069a10*)this)->~DtorBase141069a10();
    if (flags & 1) {
        if (!(flags & 4)) {
            DtorBase141069a10::operator delete(this);
            return this;
        }
        crt_global_delete(this, 0x40);
        return this;
    }
    return this;
}

// sub_1410c92d0  name: bhkCollisionBox::InitCharController  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x33 of bhkCollisionBox; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410c92d0: clear flag, store target at +0x30, resolve via vtable slot 0x80 and dispatch.
// body: MUDCRAB (bshavok/bhkCollisionBox_10c92d0.cpp)
void bhkCollisionBox::InitCharController(char* outFlags /* src: GUESS (low) */, char* controller /* src: GUESS (medium) */) {
    SKD_FN(1410c92d0);
    this->disabled = false;
    this->Init((unsigned int*)outFlags);
    this->charController = (bhkCharacterController*)controller;
    if (controller) {
        // slot 0x80 of the controller's vtable resolves the target node
        bhkWorldObject_SetAVObject(this, bhkWorldObject_GetAVObject(((bhkCharacterController*)controller)->GetBodyImpl(), 0), 0);
    }
}

// sub_1410c9ae0  name: bhkCollisionBox::MoveToWorld  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x29 of bhkSerializable; the name our header has for it from CommonLib; LE: Add)
// sub_1410c9ae0: if obj+0x38 is clear, call sub_141047d00; on success notify sub_1410824a0 via obj->+0x10.
char bhkCollisionBox::MoveToWorldAndNotify(bhkWorld* obj /* src: GUESS (high) */) {
    SKD_FN(1410c9ae0);
    // bail out when the box is disabled (flag at +0x38)
    if (this->disabled)
        return 0;
    bool moved = this->MoveToWorld_141047d00(obj);  // src: GUESS (low)
    if (moved) {
        hkReferencedObject* notifyTarget = this->referencedObject;  // src: GUESS (medium)
        unsigned int notifyArg = hkColor_rgbFromChars((char*)0x1e, (char*)0x82, nullptr, (char*)0x14);  // src: GUESS (low)
        EmptyFunction_824a0(notifyTarget, notifyArg);
    }
    return moved;
}
