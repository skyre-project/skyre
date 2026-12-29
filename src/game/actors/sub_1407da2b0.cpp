// name: AIProcess_CreateTargetFromFactory  // src: GUESS (confidence: low) (Sole caller is SelectDoorTarget; fetches an object via factory+0x38 provider, builds a temp descript)
// sub_1407da2b0 -- create through a factory: fetch the source object via a2's +0x38 provider (vf2, out ref), and when both global
// services exist, build a temporary descriptor with the first one and hand it to the second one's creator (a3,a4,a5..a8).
// Returns the created object (or null); drops the provider ref on exit.
#include "types/BSAnimationGraphManager.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407da2b0_Tmp_a: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1407da2b0_Tmp_a {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_1407da2b0_Tmp_a) == 0x10, "Struct_1407da2b0_Tmp_a layout");
}

struct BSAnimationGraphManager;

// Opaque_1407da2b0_extraA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407da2b0_extraA;

// Opaque_1407da2b0_extraC: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407da2b0_extraC;
#define F_(T, p, o) (*(T*)((char*)(p) + (o)))
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0: BSScrapArray::Clear
extern "C" unsigned char AnimationSetDataSingleton_GetAnimationSet(void*, BSAnimationGraphManager*, void*, void*);  // 140543cd0: Actor::VisitWithScratchNameList
extern "C" void* AnimationFileManagerSingleton_RequestAnimationSet_e75d0(void*, int, void*, int, void*, void*, void*, char);  // 140be75d0: ActorCallbackMap::AddCallbackEntry
extern "C" void* DAT_1431e09f8;
extern "C" void* DAT_1431e0b30;
namespace {
struct Tmp {
    char a[0x10];
    int b;
    int padb;  // retail: the size (c) is at head+0x18
    char c[0x10];
    __forceinline Tmp() {
        ((__int64*)a)[0] = 0;
        ((Struct_1407da2b0_Tmp_a*)a)->unk08 = 0;
        b = 0;
        BSTArrayBase_ctor(c);
    }
    __forceinline ~Tmp() {
        if (((Struct_1407da2b0_Tmp_a*)a)->unk08) {
            BSScrapArrayAllocator_Deallocate(a);
            *(int*)c = 0;
        }
        BSTArrayBase_dtor_e0ca0(c);
    }
};
}
extern "C" void* sub_1407da2b0(void* ctx /* src: GUESS (low) */, Actor* factory /* src: GUESS (medium) */, int kind /* src: GUESS (low) */, int flags /* src: GUESS (low) */, Opaque_1407da2b0_extraA* extraA /* src: GUESS (low) */, AIProcess* extraB /* src: GUESS (low) */, Opaque_1407da2b0_extraC* extraC /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    void* res = 0;  // src: GUESS (medium)
    BSAnimationGraphManager* obj = 0;  // src: GUESS (medium) -- out ref from the provider [retyped obj -> BSAnimationGraphManager: GUESS (confidence: medium), read off the code]
    IAnimationGraphManagerHolder* prov = &static_cast<IAnimationGraphManagerHolder&>(*factory);  // src: GUESS (medium)
    if (prov->GetAnimationGraphManagerImpl(&obj)) {
        void* r = 0;  // src: GUESS (medium)
        if (g_AnimationSetDataSingleton_ctor_ptr && g_pAnimationFileManagerSingleton) {
            Tmp t;  // src: GUESS (medium) -- temporary descriptor
            AnimationSetDataSingleton_GetAnimationSet(g_AnimationSetDataSingleton_ctor_ptr, obj, ctx, t.a);
            r = AnimationFileManagerSingleton_RequestAnimationSet_e75d0(g_pAnimationFileManagerSingleton, kind, t.a, flags, extraA, extraB, extraC, flag);
        }
        res = r;
    }
    // drop the provider ref on exit
    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) ((void (*)(void*, int))(*(BSAnimationGraphManager_vtbl**)obj)->__vecDelDtor)(obj, 1);
    return res;
}
