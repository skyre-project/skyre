// CombatPathT_Standard_Location -- class file (docs/code-layout.md): methods REHOMED from src/game/ai/combat/CombatPathT/CombatPathT.cpp by our tools:
// retail proves their `this` is a CombatPathT_Standard_Location (it reaches members CombatPathT_Standard_Location has beyond its CombatPathT part, or passes
// `this` to such a method). Methods of CombatPathT's class files keep their address tags and SKD_FN markers.
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/CombatPath.h"
#include "types/CombatPathT.h"
#include "types/BGSLoadGameBuffer.h"
#include <intrin.h>
#include <windows.h>
#include <stddef.h>
#include "types/BSPathingRequest.h"
#include "types/PathingRequestFlyOrbit.h"
#include <stdint.h>
#include "types/PathingRequestFlyAction.h"
#include "types/Actor.h"
#include "types/CombatPathingRequestAdapter.h"
#include "types/CombatPathT_Standard_Location.h"
#include "global_names.h"  // global names

namespace {
// Struct_RefRelease_refObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRelease_refObj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1408ea680_RefRelease_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408ea680_RefRelease_self {
    unsigned char _pad_0[0x38];
    char* unk38;  // 38
};
static_assert(sizeof(Struct_1408ea680_RefRelease_self) == 0x40, "Struct_1408ea680_RefRelease_self layout");
}

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;

namespace {
// Struct_1408ea680_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ea680_this {
    unsigned char _pad_0[0x48];
    unsigned char destination[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ea680_this) == 0x50, "Struct_1408ea680_this layout");
}

namespace {
// Struct_1408ea750_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ea750_ref {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ea750_ref) == 0x10, "Struct_1408ea750_ref layout");
}
extern "C" void* CombatPathDestinationLocation_SaveGame(CombatPathT* self, BGSSaveGameBuffer* buffer);  // 1408db8f0
extern "C" void CombatPath_Queue(void* self);  // 1408d8fd0
extern "C" void CombatPathDestinationLocation_LoadGame(CombatPathT* self, BGSLoadGameBuffer* loadBuffer);  // 1408db940
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" void CombatPathRequest_CombatPathingRequestStandard_SaveGame(void* self, BGSSaveGameBuffer* w);  // 1408f0eb0
extern "C" void CombatPathRequest_CombatPathingRequestStandard_LoadGame(void* self, BGSLoadGameBuffer* r);  // 1408f0c90
extern "C" void* DAT_143254a80;
extern "C" bool CombatPathManager_QueueRequest(void* g, char* self, void** out);  // 1408dc9d0
namespace {
struct RefRel {
    void* p;
    ~RefRel() {
        if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" char DAT_141969ac8[];
namespace {
struct RefRelease {
    char* self;
    __forceinline RefRelease(char* s) : self(s) {}
    __forceinline ~RefRelease() {
        char* refObj = ((Struct_1408ea680_RefRelease_self*)self)->unk38;  // src: GUESS (medium) (refcounted ptr at +0x38)
        if (refObj && _InterlockedExchangeAdd((volatile long*)&((Struct_RefRelease_refObj*)refObj)->unk08[0], -1) == 1)
            ((PolymorphicObject*)refObj)->DeletingDtor(1);
    }
};
}

// sub_1408ea680  name: CombatPathT<CombatPathRequestStandard,CombatPathDestinationLocation>::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 47 of 47 other sourced functions in this slot have the name)
// sub_1408ea680: forwards to sub_1408d9cf0, sub_1408f0eb0 on +0x38, tail-calls sub_1408db8f0 on +0x48.
void* CombatPathT_Standard_Location::SaveGame_1408ea680(BGSSaveGameBuffer* writer /* src: GUESS (medium) */) {
    SKD_FN(1408ea680);
    ((CombatPath*)this)->CombatPath::SaveGame(writer);
    CombatPathRequest_CombatPathingRequestStandard_SaveGame(&this->request, writer);
    return CombatPathDestinationLocation_SaveGame((CombatPathT*)((Struct_1408ea680_this*)this)->destination, writer);
}
// sub_1408ea6c0  name: CombatPathT<CombatPathRequestStandard,CombatPathDestinationLocation>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 48 of 48 other sourced functions in this slot have the name)
// sub_1408ea6c0: init sub-objects at +0x38/+0x48, then if [+0x14]==6 tail-call sub_1408d8fd0; else return sub-object result.
void* CombatPathT_Standard_Location::LoadGame_1408ea6c0(BGSLoadGameBuffer* r /* src: GUESS (medium) */) {
    SKD_FN(1408ea6c0);
    ((CombatPath*)this)->CombatPath::LoadGame(r);  // base CombatPath::LoadGame runs first
    CombatPathRequest_CombatPathingRequestStandard_LoadGame(&this->request, r);
    void* sub48Result = ((void* (*)(void* self, BGSLoadGameBuffer* r))CombatPathDestinationLocation_LoadGame)(((Struct_1408ea680_this*)this)->destination, r);  // src: GUESS (medium)
    // state 6 (raw int at +0x14) needs the post-load fixup, done as a tail call
    if ((int)this->state == 6)
        return ((void* (*)(void*))CombatPath_Queue)(this);
    return sub48Result;  // src: GUESS (low)
}
// sub_1408ea750  name: CombatPathT<CombatPathRequestStandard,CombatPathDestinationLocation>::QueueRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of CombatPath; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
unsigned int CombatPathT_Standard_Location::ValidateTargetRef() {
    SKD_FN(1408ea750);
    Struct_1408ea750_ref* ref = (Struct_1408ea750_ref*)this->request;  // src: GUESS (medium)
    if (ref)
        _InterlockedIncrement((volatile long*)ref->refCount);
    bool result = CombatPathManager_QueueRequest(CombatPathManager_pInstance, (char*)this, (void**)&ref);  // src: GUESS (medium)
    RefRel g;  // src: GUESS (low)
    g.p = ref;
    return (unsigned int)(bool)(result);
}
#include "types/NiRefObject.h"
extern "C" void CombatPath_dtor_d8c20(void* path) throw(...);  // 1408d8c20
namespace {
// the parts of a CombatPathT that its destructor releases: the path base and the reference to the request at 0x38
struct CombatPathDtorBase {
    unsigned char unk00[0x38];
    ~CombatPathDtorBase() { CombatPath_dtor_d8c20(this); }
};
struct CombatPathRequestRef {
    NiRefObject* object;
    ~CombatPathRequestRef() {
        NiRefObject* held = object;
        if (held && _InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) == 1)
            ((PolymorphicObject*)held)->DeletingDtor(1);
    }
};
struct StandardPathDtor : CombatPathDtorBase {
    CombatPathRequestRef request;
    ~StandardPathDtor() {
        *(void**)this = CombatPathT_CombatPathRequestStandard_CombatPathDestinationLocation_vftable;
        ((CombatPath*)this)->Stop();
    }
};
// the class's operator delete
inline void DeleteStandardPath(void* object) noexcept { operator_delete_sized(object, 0x68); }
}

// sub_1408ea7e0  name: CombatPathT<CombatPathRequestStandard,CombatPathDestinationLocation>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathT@VCombatPathRequestStandard@@VCombatPathDestinationLocation@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathT@VCombatPathRequestStandard@@VCombatPathDestinationLocation@@)
// Scalar deleting dtor for CombatPathT<CombatPathRequestStandard,CombatPathDestinationLocation>; releases +0x38 refcounted ptr, optionally frees (size 0x68).
// body: MUDCRAB (leaves/RefPathDeletingDtor.cpp)
char* CombatPathT_Standard_Location::Destruct_1408ea7e0(unsigned int flags /* src: GUESS (high) */) throw(...) {
    SKD_FN(1408ea7e0);
    ((StandardPathDtor*)this)->~StandardPathDtor();
    // bit 0 requests freeing the object itself
    if (flags & 1)
        DeleteStandardPath(this);
    return (char*)this;
}
