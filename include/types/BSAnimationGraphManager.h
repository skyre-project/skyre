// BSAnimationGraphManager -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsanimation/BSAnimationGraphManager/BSAnimationGraphManager.cpp, src/engine/bsanimation/BSAnimationGraphManager/BSAnimationGraphManager_p2.cpp, src/engine/bsanimation/BSAnimationGraphManager/BSAnimationGraphManager_p3.cpp, src/engine/bsanimation/BSAnimationGraphManager/BSAnimationGraphManager_p5.cpp, src/engine/bsanimation/BSAnimationGraphManager/BSAnimationGraphManager_p4.cpp;
// keep it in step with the class file.
// REAL BASES: BSTEventSink<BSAnimationGraphEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BSAnimationGraphEvent>) at 00, BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<BSAnimationGraphEvent>=0, BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"
#include "types/BSIntrusiveRefCounted.h"

struct BSAnimationGraphChannel;
struct BSAnimationGraphManager;

struct Struct_140547a50;  // classhdr: method type
struct AnimationStreamSaveGame;  // classhdr: method type
struct AnimationStreamLoadGame;  // classhdr: method type
struct BSAnimationGraphEvent;  // classhdr: method type
struct BSAnimationGraphManager_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSAnimationGraphManager* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(BSAnimationGraphManager_vtbl) == 0x10, "BSAnimationGraphManager vtable");

struct BSAnimationGraphManager : public BSTEventSinkT<BSAnimationGraphEvent>, public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSAnimationGraphManager();          // slot 000
    virtual BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSourceT<BSAnimationGraphEvent>* a_eventSource) override; // slot 001  retail: sub_140bc15e0

    // flat union member was: const BSAnimationGraphManager_vtbl* vtbl;     // classhdr: vtable access

    uint32_t pad0C;                           // 0C  std::uint32_t
    clib::BSTArray<BSAnimationGraphChannel*> boundChannels; // 10  BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>
    clib::BSTArray<BSAnimationGraphChannel*> bumpedChannels; // 28  BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>
    clib::BSTSmallArray<8> graphs;            // 40  BSTSmallArray<BSTSmartPointer<BShkbAnimationGraph>>
    clib::BSTArray<void> subManagers;         // 58  BSTArray<BSAnimationGraphManagerPtr>
    clib::BSAnimationGraphVariableCache variableCache; // 70  BSAnimationGraphVariableCache
    clib::BSSpinLock updateLock;              // A0  mutable BSSpinLock
    clib::BSSpinLock dependentManagerLock;    // A8  mutable BSSpinLock
    uint32_t activeGraph;                     // B0  std::uint32_t
    unsigned char _pad_B4[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char GetClipInfoFromEvent(int flags /* src: GUESS (low) */, long long scope /* src: GUESS (low) */, Struct_140547a50* outArr /* src: GUESS (medium) */); // sub_140547a50
    SKD_METHOD unsigned int sub_140549d10(char* ctx /* src: GUESS (low) */); // sub_140549d10
    SKD_METHOD int sub_14054baf0(char*** ownerSlot /* src: GUESS (medium) */); // sub_14054baf0
    SKD_METHOD void RemoveTypedEntries(long long** ctx /* src: GUESS (low) */); // sub_14054bcd0
    SKD_METHOD int sub_140550ec0(long long* outKey /* src: GUESS (low) */); // sub_140550ec0
    SKD_METHOD void GetRefAtIndex(char** outRef /* src: GUESS (medium) */); // sub_140766cf0
    SKD_METHOD unsigned sub_1407dd8c0(char** ctx /* src: GUESS (low) */); // sub_1407dd8c0
    SKD_METHOD void ForEach(int (*callback)(void*) /* src: GUESS (medium) */); // sub_1409723f0
    SKD_METHOD int SetGraphVariableFloat(char* ctx /* src: GUESS (medium) */); // sub_140a0b040
    SKD_METHOD void* Construct_140bbffd0();             // sub_140bbffd0
    SKD_METHOD unsigned char Activate();                // sub_140bc0480
    SKD_METHOD unsigned int ProcessGraphEvent(void* filter /* src: GUESS (medium) */);   // sub_140bc0c90
    SKD_METHOD unsigned char SetActiveGraph(unsigned idx /* src: GUESS (medium) entry index to activate */);          // sub_140bc0d60
    SKD_METHOD unsigned char AddDependentManager(void* ctx /* src: GUESS (low) */, char* request /* src: GUESS (low) */); // sub_140bc0e70
    SKD_METHOD char RemoveDependentManager(void* other /* src: GUESS (low) */, void* src /* src: GUESS (low) */); // sub_140bc0fc0
    SKD_METHOD bool Save(AnimationStreamSaveGame* visitor /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */);  // sub_140bc1100
    SKD_METHOD unsigned char Load(AnimationStreamLoadGame* visitor /* src: GUESS (medium) */);                // sub_140bc1230
    SKD_METHOD BSEventNotifyControl ProcessEvent(BSAnimationGraphEvent* event /* src: GUESS (low) */);              // sub_140bc15e0
    SKD_METHOD unsigned char SendEventToSubManagers(unsigned long long* visitCtx /* src: GUESS (low) */); // sub_140bc1600
    SKD_METHOD bool AddSubGraphManager(char** handle /* src: GUESS (medium) */, bool lockOnAdd /* src: GUESS (low) */, void* added /* src: GUESS (low) */); // sub_140bc1d80
    SKD_METHOD unsigned char ReconcileBoundChannels(char* ptrList__p /* src: GUESS (high) */, clib::BSTArray<void>* a3); // sub_140bc22d0
    SKD_METHOD unsigned char ReconcileBoundChannels_140bc2740(char* inArr__p /* src: GUESS (medium) */, clib::BSTArray<void>* outList /* src: GUESS (medium) */); // sub_140bc2740
    SKD_METHOD void UnregisterChannels(char* srcList__p /* src: GUESS (medium) */, char* outList__p /* src: GUESS (medium) */); // sub_140bc3190
    SKD_METHOD unsigned ForEachAnimationGraph_44260(long long ctx /* src: GUESS (low) */); // sub_140544260
    SKD_METHOD void UpdateChildFlagsFromTable(uint64_t** scatterCtx /* src: GUESS (medium) */); // sub_14054b7b0
    SKD_METHOD void CollectSynchronizedClipGenerators(char** ctxRef /* src: GUESS (low) */); // sub_1405510d0
    SKD_METHOD void Destruct();                         // sub_140bc0280
    SKD_METHOD unsigned char SetTargets(char* slotSource__p /* src: GUESS (low) */); // sub_140bc0560
    SKD_METHOD unsigned char QueryAnimations(float f /* src: GUESS (low) */, void* other /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */, int slot /* src: GUESS (low) */); // sub_140bc1770
    SKD_METHOD bool RegisterSubGraph(volatile int** handleSlot /* src: GUESS (medium) */, unsigned char doNotify /* src: GUESS (low) */, void* added /* src: GUESS (low) */); // sub_140bc1c10
    SKD_METHOD BSAnimationGraphManager* Construct_140bc00b0(void* ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */); // sub_140bc00b0
    SKD_METHOD void* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);             // sub_140bc3c30
    SKD_METHOD void ForEachGraph(void* visitor);        // sub_1405dac30
    SKD_METHOD void ForEachAnimationGraph(void* args__p);      // sub_140765350
    SKD_METHOD bool IsChannelRegistered(void* key__p);  // sub_140bc0bf0
    SKD_METHOD bool RevertManager();                    // sub_140bc14e0
    SKD_METHOD unsigned char AddDependentManager_140bc2df0(unsigned long long* managerRef /* src: GUESS (medium) */, void* a3__p); // sub_140bc2df0
    SKD_METHOD BSAnimationGraphManager* Construct_140bebd90(void* owner__p, unsigned n /* src: GUESS (low) */); // sub_140bebd90
    SKD_METHOD __int64 ForEachElement();                // sub_140bc1a80
    SKD_METHOD void* RefArray_RemoveMatchedAndTransfer(void* a2__p, void* a3__p); // sub_140bc3410
    SKD_METHOD unsigned char RegisterChannels(void* a__p); // sub_140bc0b20
    SKD_METHOD unsigned char ProcessIndexedEntry(void* a__p, unsigned idx /* src: GUESS (medium) */, void* dst__p, void* b__p); // sub_140bc1860
};

static_assert(sizeof(BSAnimationGraphManager) == 0xB8, "BSAnimationGraphManager layout");
static_assert(offsetof(BSAnimationGraphManager, _refCount) == 0x08, "BSAnimationGraphManager layout");
static_assert(offsetof(BSAnimationGraphManager, pad0C) == 0x0C, "BSAnimationGraphManager layout");
static_assert(offsetof(BSAnimationGraphManager, boundChannels) == 0x10, "BSAnimationGraphManager layout");
static_assert(offsetof(BSAnimationGraphManager, bumpedChannels) == 0x28, "BSAnimationGraphManager layout");
static_assert(offsetof(BSAnimationGraphManager, graphs) == 0x40, "BSAnimationGraphManager layout");
static_assert(offsetof(BSAnimationGraphManager, subManagers) == 0x58, "BSAnimationGraphManager layout");
static_assert(offsetof(BSAnimationGraphManager, variableCache) == 0x70, "BSAnimationGraphManager layout");
static_assert(offsetof(BSAnimationGraphManager, updateLock) == 0xA0, "BSAnimationGraphManager layout");
static_assert(offsetof(BSAnimationGraphManager, dependentManagerLock) == 0xA8, "BSAnimationGraphManager layout");
static_assert(offsetof(BSAnimationGraphManager, activeGraph) == 0xB0, "BSAnimationGraphManager layout");
