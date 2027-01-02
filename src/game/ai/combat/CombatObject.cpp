// CombatObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatObject.h
#include "types/NiRefObject.h"
#include "types/CombatObject.h"
#include "types/BGSSaveGameBuffer.h"
extern "C" void NiRefObject_dtor_54f30(NiRefObject*);  // 140854f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct BGSSaveGameBuffer;
struct CombatTargetSelectorStandard;
namespace {
// Struct_140854fa0_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140854fa0_tlsSlot {
    void* saveLoadManager;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140854fa0_tlsSlot) == 0x8, "Struct_140854fa0_tlsSlot layout");
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
extern "C" CombatTargetSelectorStandard* BSTScatterTable_Lookup_55450(void*, unsigned int);  // 140855450
extern "C" int CombatObjectSaveLoadManager_SetObject(void*, unsigned int, void*);  // 140855790
extern "C" __declspec(thread) void* tls_combatObjectSaveLoadManager;
extern "C" long long BSTSmartPointer_release_55420(void* ref);  // 140855420
// 140855420: smart-pointer release (retail unwind action for this local)
namespace {
struct VObj {
    void** vt;
};
struct NullRef {
    void* p;
    NullRef() : p(0) {}
    ~NullRef() {
        if (p) BSTSmartPointer_release_55420(&p);
    }
};
}

// sub_14080d9c0  name: CombatObject::~CombatObject  // src: COMMONLIB (vtable slot 0x0: ~CombatObject() override)
// sub_14080d9c0: Destroys the object; the caller's flag says whether its memory is freed too.
CombatObject* CombatObject::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14080d9c0);
    NiRefObject_dtor_54f30(this);  // src: GUESS (low)
    // bit 0 of flags requests freeing the object after base cleanup
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140854fa0  name: CombatObject::Save  // src: LE_MAP (?Save@CombatObject@@SAXPAVBGSSaveGameBuffer@@PAV1@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.9, gap 10.7)
// sub_140854fa0 -- serialize an object reference into a stream (stream in rcx, object in rdx):
//   key = low32(obj); if (obj) { slot = &tls[+0x698]; if (!sub_140855450(*slot, key)) { key |= 1;
//   write(stream,&key,4,4,0); id = obj->vfn[0x10](); write(stream,&id,4,4,0);
//   sub_140855790(*slot, key & ~1, obj); obj->vfn[0x18](stream); return; } }
//   write(stream,&key,4,4,0);
// write = sub_140639f00 (BGSSaveGameBuffer::SaveDataEndian)(stream, buf, size, align, flag).
// static
void CombatObject::Save(BGSSaveGameBuffer* self /* src: GUESS (medium) */, void* obj__p) {
    SKD_FN(140854fa0);
    VObj* obj /* src: GUESS (medium) */ = (VObj*)obj__p;
    unsigned refKey = (unsigned)(unsigned long long)obj;  // src: GUESS (medium)
    NullRef ref;  // dead RAII local: gives the -2 EH frame and the dead [home+0x18]=0 store
    if (obj) {
        Struct_140854fa0_tlsSlot* tlsSlot = (Struct_140854fa0_tlsSlot*)&tls_combatObjectSaveLoadManager;  // src: GUESS (medium)
        if (!BSTScatterTable_Lookup_55450(tlsSlot->saveLoadManager, refKey)) {  // retail: edx = low32(obj) (rdx untouched)
            refKey |= 1;
            BGSSaveGameBuffer_SaveDataEndian(self, &refKey, 4, 4, 0);
            unsigned typeId = ((unsigned (*)(void*))obj->vt[0x10 / 8])(obj);  // src: GUESS (low)
            BGSSaveGameBuffer_SaveDataEndian(self, &typeId, 4, 4, 0);
            CombatObjectSaveLoadManager_SetObject(tlsSlot->saveLoadManager, refKey & ~1u, obj);
            ((void (*)(void*, void*))obj->vt[0x18 / 8])(obj, self);
            return;
        }
    }
    BGSSaveGameBuffer_SaveDataEndian(self, &refKey, 4, 4, 0);
}
