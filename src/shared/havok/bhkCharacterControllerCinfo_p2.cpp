// bhkCharacterControllerCinfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharacterControllerCinfo.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkCharacterControllerCinfo.cpp.
#include "types/hkpCharacterStateManager.h"
#include "types/MemoryManager.h"
#include "types/bhkCharacterControllerCinfo.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

// Opaque_141069710_slotObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141069710_slotObj;

// Opaque_141069710_unk38Ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141069710_unk38Ref;

// Opaque_141069710_unk40Ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141069710_unk40Ref;
// bhkCharacterControllerCinfo member dtor (sub_1410628a0)
struct RefObj;
extern "C" char DAT_141a7f768[];
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);  // 140aa2770
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void SmartPointerRelease(void*);  // 141054e00
struct RefObj_141069710;
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
__forceinline void release_ref(char* refObj /* src: GUESS (medium) */) {
    if (_InterlockedExchangeAdd((volatile long*)(refObj + 8), -1) == 1)
        ((NiRefObject*)refObj)->DeleteThis();
}
}

// sub_1410628a0  name: bhkCharacterControllerCinfo::~bhkCharacterControllerCinfo  // src: FO4_PDB (??1bhkCharacterControllerCinfo@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 11.5)
void bhkCharacterControllerCinfo::Destruct() {
    SKD_FN(1410628a0);
    // reset vtable to the base class before releasing members
    (*(void**)this) = bhkCharacterControllerCinfo_vftable;
    hkpCharacterStateManager* stateMgr = this->characterStateManager;  // src: GUESS (medium)
    if (stateMgr)
        hkReferencedObject_RemoveReference(stateMgr);
    this->characterStateManager = 0;
    // two ref-counted slots at +0x90, released in order
    volatile long** slots = (volatile long**)&this->collisionShapes[0];  // src: GUESS (medium)
    int remaining = 2;  // src: GUESS (medium)
    do {
        NiRefObject* slot = (NiRefObject*)*slots;  // src: GUESS (medium)
        if (slot) {
            *slots = 0;
            if (_InterlockedExchangeAdd((volatile long*)&slot->_refCount, -1) == 1)
                slot->DeleteThis();
        }
        ++slots;
        --remaining;
    } while (remaining);
    CRT_EHVectorDestructorIterator(&this->collisionShapes[0], 8, 2, SmartPointerRelease);
    stateMgr = this->characterStateManager;
    if (stateMgr)
        hkReferencedObject_RemoveReference(stateMgr);
    this->characterStateManager = 0;
    NiRefObject* held40 = (NiRefObject*)this->niShape;  // src: GUESS (low)
    if (held40 && _InterlockedExchangeAdd((volatile long*)&held40->_refCount, -1) == 1)
        held40->DeleteThis();
    NiRefObject* held38 = (NiRefObject*)this->unk38;  // src: GUESS (low)
    if (held38) {
        if (_InterlockedExchangeAdd((volatile long*)&held38->_refCount, -1) == 1)
            held38->DeleteThis();
    }
}

// sub_141069710  name: bhkCharacterControllerCinfo::~bhkCharacterControllerCinfo  // src: GUESS (confidence: high) (sets vftable, releases ref fields and slot array, optional delete when flags&1, returns self)
// bhkCharacterControllerCinfo destructor (releases ref fields at +0x38/+0x40/+0x48/+0x90, optional delete when flags&1)
bhkCharacterControllerCinfo* bhkCharacterControllerCinfo::DeletingDtor(char flags /* src: GUESS (medium) */) {
    SKD_FN(141069710);
    (*(void**)this) = bhkCharacterControllerCinfo_vftable;
    hkpCharacterStateManager* stateRef = this->characterStateManager;  // src: GUESS (medium)
    if (stateRef)
        hkReferencedObject_RemoveReference(stateRef);
    this->characterStateManager = nullptr;
    char** slotPtr = (char**)(&this->collisionShapes[0]);  // src: GUESS (low)
    int remaining = 2;  // src: GUESS (low)
    do {
        Opaque_141069710_slotObj* slotObj = (Opaque_141069710_slotObj*)*slotPtr;  // src: GUESS (medium)
        if (slotObj) {
            *slotPtr = nullptr;
            release_ref((char*)slotObj);
        }
        ++slotPtr;
        --remaining;
    } while (remaining);
    CRT_EHVectorDestructorIterator(&this->collisionShapes[0], 8, 2, SmartPointerRelease);  // src: GUESS (low)
    hkpCharacterStateManager* lateStateRef = this->characterStateManager;  // src: GUESS (medium)
    if (lateStateRef)
        hkReferencedObject_RemoveReference(lateStateRef);
    this->characterStateManager = nullptr;
    Opaque_141069710_unk40Ref* unk40Ref = (Opaque_141069710_unk40Ref*)this->niShape;  // src: GUESS (medium)
    if (unk40Ref)
        release_ref((char*)unk40Ref);
    Opaque_141069710_unk38Ref* unk38Ref = (Opaque_141069710_unk38Ref*)this->unk38;  // src: GUESS (medium)
    if (unk38Ref)
        release_ref((char*)unk38Ref);
    if (flags & 1) {
        if (flags & 4) {
            crt_global_delete(this, 0xB0);
        } else {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(this, true);  // src: GUESS (low)
        }
    }
    return this;
}
