// AnimationFileManagerSingleton -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/actors/AnimationFileManagerSingleton/AnimationFileManagerSingleton.cpp, src/game/actors/AnimationFileManagerSingleton/AnimationFileManagerSingleton_p2.cpp, src/game/actors/AnimationFileManagerSingleton/AnimationFileManagerSingleton_p5.cpp, src/game/actors/AnimationFileManagerSingleton/AnimationFileManagerSingleton_p6.cpp, src/game/actors/AnimationFileManagerSingleton/AnimationFileManagerSingleton_p3.cpp;
// keep it in step with the class file.
// REAL BASES: IAnimationClipLoaderSingleton at 00, BSTSingletonSDM (the family header of BSTSingletonSDM<AnimationFileManagerSingleton,BSTSingletonSDMOpStaticBuffer>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IAnimationClipLoaderSingleton=0, BSTSingletonSDM=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IAnimationClipLoaderSingleton.h"
#include "types/BSTSingletonSDM.h"

struct BSSynchronizedClipGenerator;
struct hkbClipGenerator;
struct AnimationFileManagerSingleton;

struct Opaque_140be87d0_hkbContext;  // classhdr: method type
struct IAnimationSetCallbackFunctor;  // classhdr: method type
struct Opaque_1407dac80_extra;  // classhdr: method type
struct Opaque_140be81b0_owner;  // classhdr: method type
struct Struct_140be8cc0;  // classhdr: method type
struct AIProcess;  // classhdr: method type
struct AnimationStreamLoadGame;  // classhdr: method type
struct ProcessCallbackAdapter;  // classhdr: method type
struct Struct_140be7410;  // classhdr: method type
struct AnimationFileManagerSingleton_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AnimationFileManagerSingleton* self, unsigned int flags);
    /* 001 */ int32_t (*Queue)(AnimationFileManagerSingleton* self, void* hkbContext, hkbClipGenerator* clipGenerator, BSSynchronizedClipGenerator* synchronizedClipGenerator);
    /* 002 */ bool (*Load)(AnimationFileManagerSingleton* self, void* hkbContext, hkbClipGenerator* clipGenerator, BSSynchronizedClipGenerator* synchronizedClipGenerator);
    /* 003 */ int32_t (*Unload)(AnimationFileManagerSingleton* self, void* hkbContext, hkbClipGenerator* clipGenerator, BSSynchronizedClipGenerator* synchronizedClipGenerator);
    /* 004 */ void* SetupBindingForIndexImpl;  // src: LE_MAP
    /* 005 */ void* CleanUpBindingForIndexImpl;  // src: LE_MAP
};
static_assert(sizeof(AnimationFileManagerSingleton_vtbl) == 0x30, "AnimationFileManagerSingleton vtable");

struct AnimationStreamSaveGame;  // classhdr: method type
struct Struct_140bc5230;  // classhdr: method type
struct AnimationFileManagerSingleton : public IAnimationClipLoaderSingleton, public BSTSingletonSDM {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AnimationFileManagerSingleton();    // slot 000
    virtual SKD_METHOD int32_t Queue(void* hkbContext /* src: COMMONLIB (vtable slot 0x1 a_hkbContext) */, hkbClipGenerator* clipGenerator /* src: COMMONLIB (vtable slot 0x1 a_clipGenerator) */, BSSynchronizedClipGenerator* synchronizedClipGenerator /* src: COMMONLIB (vtable slot 0x1 a_synchronizedClipGenerator) */) override; // slot 001  sub_140be8630
    virtual bool Load(void* hkbContext, hkbClipGenerator* clipGenerator, BSSynchronizedClipGenerator* synchronizedClipGenerator) override; // slot 002  retail: sub_140be87d0
    virtual int32_t Unload(void* hkbContext, hkbClipGenerator* clipGenerator, BSSynchronizedClipGenerator* synchronizedClipGenerator) override; // slot 003  retail: sub_140be8940
    virtual SKD_METHOD unsigned int SetupBindingForIndexImpl(char** context /* src: GUESS (high) */, short animationBindingIndex /* src: COMMONLIB (vtable slot 0x4 signature) */, int outIndex /* src: GUESS (low) */) override; // slot 004  sub_140be8ae0
    virtual SKD_METHOD void CleanUpBindingForIndexImpl(char** context /* src: GUESS (high) */, short animationBindingIndex /* src: GUESS (high) */) override; // slot 005  sub_140be8b30

    // flat union member was: const AnimationFileManagerSingleton_vtbl* vtbl; // classhdr: vtable access

    unsigned char __vftable_BSTSingletonSDM_[0x4];    // 08  void*
    clib::BSSpinLock lockA;                   // 0C  BSSpinLock
    clib::BSSpinLock lockB;                   // 14  BSSpinLock
    unsigned char _pad_1C[0x4];
    clib::AnimationFileManagerSingleton__LoadedAnimation currentAnimation; // 20  LoadedAnimation
    clib::BSTArray<void> queuedAnimations;    // 38  BSTArray<QueuedAnimation>
    clib::BSTArray<void> loadedAnimations;    // 50  BSTArray<LoadedAnimation>
    clib::BSTArray<void*> requestQueue;       // 68  BSTArray<void*>  // src: GUESS (confidence: high) (RequestAnimationSet pushes new set requests with a priority key, flush pops them)
    void* activeRequest;                      // 80  // src: GUESS (confidence: medium) (popped from the request queue, loaded, then moved to the finished list)
    clib::BSTArray<void*> completedRequests;  // 88  BSTArray<void*>  // src: GUESS (confidence: medium) (gets requests whose loading finished; their callbacks then run and they are released)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned Shutdown();                     // sub_140be8460
    SKD_METHOD unsigned int Load(Opaque_140be87d0_hkbContext* hkbContext /* src: GUESS (high) (vtable Load signature) */, hkbClipGenerator* clipGenerator, BSSynchronizedClipGenerator* synchronizedClipGenerator);           // sub_140be87d0
    SKD_METHOD void Unload(char** loadContext /* src: GUESS (medium) */, hkbClipGenerator* clipBinding /* src: GUESS (medium) */, BSSynchronizedClipGenerator* synchronizedClipGenerator);           // sub_140be8940
    SKD_METHOD AnimationFileManagerSingleton* DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */);       // sub_140beb220
    SKD_METHOD void* CollectAndProcessScrapList(int mode /* src: GUESS (low) */, IAnimationSetCallbackFunctor* out1 /* src: GUESS (low) */, Opaque_1407dac80_extra* out2 /* src: GUESS (low) */, Opaque_140be81b0_owner* owner /* src: GUESS (medium) */); // sub_140be81b0
    SKD_METHOD void ReleaseAnimationFile(char* obj /* src: GUESS (medium) */); // sub_140be8c20
    SKD_METHOD bool ResolveAndLoadEntry(Struct_140be8cc0** objRef /* src: GUESS (low) */, short resourceHandle /* src: GUESS (medium) */, BSSynchronizedClipGenerator* entryName /* src: GUESS (low) */, unsigned int* key /* src: GUESS (medium) */, int* status /* src: GUESS (high) */); // sub_140be8cc0
    SKD_METHOD unsigned FindOrAddEntry(int* keyTriple /* src: GUESS (low) */);        // sub_140be8f30
    SKD_METHOD bool ReleaseAnimation(int* key /* src: GUESS (medium) */); // sub_140be9260
    SKD_METHOD long long ProcessQueuedAnimations();      // sub_140be94d0
    SKD_METHOD void ClearListeners();                   // sub_140be9800
    __declspec(noinline) void Destruct();                         // sub_140beaea0
    SKD_METHOD void ProcessEntryList(void* array__p);   // sub_140be79c0
    SKD_METHOD unsigned char WriteTargetReference(char* target /* src: GUESS (medium) */, char* ar /* src: GUESS (high) */); // sub_140be7dc0
    SKD_METHOD long long LoadRequest(int id /* src: GUESS (medium) */, void* fn /* src: GUESS (low) */, AIProcess* ctx0 /* src: GUESS (low) */, void* ctx1__p, AnimationStreamLoadGame* scanner /* src: GUESS (low) */);           // sub_140be82c0
    SKD_METHOD bool sub_140be77e0(unsigned int kind /* src: GUESS (low) */, long long taskBuf /* src: GUESS (medium) */, ProcessCallbackAdapter* userData /* src: GUESS (medium) */); // sub_140be77e0
    SKD_METHOD void DemandAllRequests();                // sub_140be7a70
    SKD_METHOD unsigned FlushPendingRequests();         // sub_140be7b60
    SKD_METHOD void* RequestAnimationSet(int ctorFlags /* src: GUESS (low) */, Struct_140be7410* src /* src: GUESS (medium) */, int key /* src: GUESS (medium) */, IAnimationSetCallbackFunctor* b /* src: GUESS (low) */, void* c__p, bool limited /* src: GUESS (medium) */);             // sub_140be7410
    SKD_METHOD void* RequestAnimationSet(int id /* src: GUESS (medium) */, void* src__p, int key /* src: GUESS (medium) */, void* fn__p, AIProcess* ctx0 /* src: GUESS (low) */, void* ctx1__p, bool limited /* src: GUESS (medium) */); // sub_140be75d0
    SKD_METHOD void CancelRequest(void* arg__p);        // sub_140be7920
    SKD_METHOD uint8_t fk01_SerializeCompactedVec3Array(void* a2__p, AnimationStreamSaveGame* saveStream /* src: GUESS (medium) */, uint8_t saveFlag /* src: GUESS (medium) */); // sub_140be7f20
    SKD_METHOD int UpdateKeyedRecord(Struct_140bc5230* key /* src: GUESS (medium) */, short count /* src: GUESS (low) */); // sub_140be93f0
};

static_assert(sizeof(AnimationFileManagerSingleton) == 0xA0, "AnimationFileManagerSingleton layout");
static_assert(offsetof(AnimationFileManagerSingleton, __vftable_BSTSingletonSDM_) == 0x08, "AnimationFileManagerSingleton layout");
static_assert(offsetof(AnimationFileManagerSingleton, lockA) == 0x0C, "AnimationFileManagerSingleton layout");
static_assert(offsetof(AnimationFileManagerSingleton, lockB) == 0x14, "AnimationFileManagerSingleton layout");
static_assert(offsetof(AnimationFileManagerSingleton, currentAnimation) == 0x20, "AnimationFileManagerSingleton layout");
static_assert(offsetof(AnimationFileManagerSingleton, queuedAnimations) == 0x38, "AnimationFileManagerSingleton layout");
static_assert(offsetof(AnimationFileManagerSingleton, loadedAnimations) == 0x50, "AnimationFileManagerSingleton layout");
static_assert(offsetof(AnimationFileManagerSingleton, requestQueue) == 0x68, "AnimationFileManagerSingleton layout");
static_assert(offsetof(AnimationFileManagerSingleton, activeRequest) == 0x80, "AnimationFileManagerSingleton layout");
static_assert(offsetof(AnimationFileManagerSingleton, completedRequests) == 0x88, "AnimationFileManagerSingleton layout");
