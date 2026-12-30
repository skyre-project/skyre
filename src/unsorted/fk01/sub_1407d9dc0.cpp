// name: BGSAnimationSystemUtils::RequestAnimationSet  // src: LE_MAP (?RequestAnimationSet@BGSAnimationSystemUtils@@YAIAAVActor@@ABW4DEFAULT_OBJECT@@ABV?$BSScrapArray@U?$BSTTuple@$$CBVBSFixedStringCI@@H@@@@IW4AnimationSetRequestPriority@1@AAVIAnimationSetCallbackFunctor@@AAVBSSpinLock@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 5.9)
// sub_1407d9dc0: resolves event/topic dialogue responses into a scrap array and builds the response item
#include "types/Struct_1407d9dc0.h"
#include <stdint.h>
#include "types/IAnimationSetCallbackFunctor.h"
#include "global_names.h"  // global names
struct Actor;
struct AnimationFileManagerSingleton;
struct IAnimationSetCallbackFunctor;

namespace {
// Struct_1407d9dc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407d9dc0_a1 {
    unsigned char _pad_0[0x38];
    unsigned char animGraphHolder[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1407d9dc0_a1) == 0x40, "Struct_1407d9dc0_a1 layout");
}

// Opaque_1407d9dc0_a7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407d9dc0_a7;

namespace {
struct Obj;
struct ScrapArray {
    void* allocator;
    void* data;
    uint32_t capacity;
    uint32_t size;
};
}

extern "C" unsigned long long sub_140543c10(void* a1, void* a2, void* a3, void* a4, void* a5);
extern "C" bool Actor_PerformDefaultAction(Actor* actor, void* id, void* outEvent);  // 1407db1c0
extern "C" void* AnimationFileManagerSingleton_RequestAnimationSet_e7410(AnimationFileManagerSingleton* self, int a, void* src, int key, IAnimationSetCallbackFunctor* b, void* c, bool limited);  // 140be7410
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExitDestroy_BSFixedStringCS_Static(void);  // 14173dc40

extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" const char DAT_141b58020[];
extern "C" void* DAT_14219e540;
extern "C" int DAT_14219e548;
extern "C" char* DAT_1431e09f8;
extern "C" char* DAT_1431e0b30;

namespace {
struct StaticStrInit {
    __forceinline StaticStrInit() {
        crt_Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
        if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
            BSFixedString_ctor_b0f90(&PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_Empty_19);
            crt_atexit(AtExitDestroy_BSFixedStringCS_Static);
            crt_Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
        }
    }
    __forceinline ~StaticStrInit() {}
};

struct FixedStrGuard {
    void* p;
    __forceinline FixedStrGuard(void* const* src) {
        BSFixedString_ctor_b1040(&p, (void*)src);
    }
    __forceinline ~FixedStrGuard() {
        BSFixedString_Release(&p);
    }
};

struct ScrapAllocBase {
    char pad[8];
    __forceinline ScrapAllocBase() {
        BSTArrayBase_ctor(pad);
    }
    __forceinline ~ScrapAllocBase() {
        BSTArrayBase_dtor_e0ca0(pad);
    }
};

struct ScrapArrayGuard {
    ScrapArray arr;
    ScrapAllocBase alloc;
    __forceinline ScrapArrayGuard() {
        arr.allocator = nullptr;
        arr.data = nullptr;
        arr.capacity = 0;
        arr.size = 0;
    }
    __forceinline ~ScrapArrayGuard() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            *(uint32_t*)alloc.pad = 0;
        }
    }
};
}

extern "C" Obj* sub_1407d9dc0(Struct_1407d9dc0_a1* object /* src: GUESS (low) */, int* eventId /* src: GUESS (low) */, Struct_1407d9dc0* animationSet /* src: GUESS (medium) */, int requestFlags /* src: GUESS (low) */, int requestMode /* src: GUESS (low) */, IAnimationSetCallbackFunctor* animationSetCallbackFunctor, Opaque_1407d9dc0_a7* requestContext /* src: GUESS (low) */, bool forceReload /* src: GUESS (low) */) {
    Obj* result = nullptr;
    if (PathFollowerStatePlayIdle_LoadGame_guard > _Init_thread_epoch) {
        StaticStrInit init;
    }
    FixedStrGuard eventStr(&PathFollowerStatePlayIdle_LoadGame_static_BSFixedString);
    if (g_AnimationSetDataSingleton_ctor_ptr && g_pAnimationFileManagerSingleton && (Actor_PerformDefaultAction((Actor*)object, eventId, &eventStr.p) || animationSet->unk18 > 0)) {
        ScrapArrayGuard scrap;
        sub_140543c10(g_AnimationSetDataSingleton_ctor_ptr, &object->animGraphHolder, &eventStr.p, animationSet, &scrap.arr);
        result = (Obj*)AnimationFileManagerSingleton_RequestAnimationSet_e7410((AnimationFileManagerSingleton*)g_pAnimationFileManagerSingleton, requestFlags, &scrap.arr, requestMode, animationSetCallbackFunctor, requestContext, forceReload);
    }
    return result;
}
