// QueuedReference -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/QueuedReference/QueuedReference.cpp, src/game/misc/QueuedReference/QueuedReference_p2.cpp;
// keep it in step with the class file.
// REAL BASES: QueuedModel at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at QueuedModel=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/QueuedModel.h"

struct AttachDistant3DTask;
struct BSFadeNode;
struct QueuedFile;
struct QueuedReference;

struct Opaque_140193770_arg2;  // classhdr: method type
struct Opaque_140193770_arg3;  // classhdr: method type
struct Opaque_140193770_resolveCtx;  // classhdr: method type
struct Opaque_1401939e0_unusedArg2;  // classhdr: method type
struct Opaque_1401939e0_unusedArg3;  // classhdr: method type
struct Opaque_1401939e0_resolveCtx;  // classhdr: method type
struct Opaque_140193b90_ctx2;  // classhdr: method type
struct Opaque_140193b90_ctx3;  // classhdr: method type
struct Opaque_140193b90_ctx4;  // classhdr: method type
struct Opaque_140194180_arg2;  // classhdr: method type
struct Opaque_140194180_arg3;  // classhdr: method type
struct QueuedCharacter;  // classhdr: method type
struct QueuedReference_vtbl {
    /* 000 */ void* (*__vecDelDtor)(QueuedReference* self, unsigned int flags);
    /* 001 */ void (*Run)(QueuedReference* self);
    /* 002 */ void (*Finish)(QueuedReference* self);
    /* 003 */ void (*Cancel)(QueuedReference* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(QueuedReference* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(QueuedReference* self);
    /* 006 */ void (*PostProcess)(QueuedReference* self);
    /* 007 */ void (*GenerateKey)(QueuedReference* self);
    /* 008 */ void (*Requeue)(QueuedReference* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(QueuedReference* self);
    /* 00A */ void (*DoOnChildrenFinished)(QueuedReference* self);
    /* 00B */ void (*DoOnTaskFinished)(QueuedReference* self);
    /* 00C */ void* DoOnCanceled;  // src: LE_MAP
    /* 00D */ void* DoOnCollectionFinished;  // src: LE_MAP
    /* 00E */ void* DoRequestHandles;  // src: LE_MAP
    /* 00F */ void* DoRegisterPostFlush;  // src: LE_MAP
    /* 010 */ void* DoClearHandles;  // src: LE_MAP
    /* 011 */ void* DoGetBusyHandleCount;  // src: LE_MAP
    /* 012 */ void* OnErrorImpl;  // src: LE_MAP
    /* 013 */ void* QueueModels;  // src: LE_MAP
    /* 014 */ void* DoAttach;  // src: LE_MAP
    /* 015 */ void* UseDistant3D;  // src: LE_MAP
    /* 016 */ void* AttachDistant3D;  // src: LE_MAP
    /* 017 */ void* FinishAttach;  // src: LE_MAP
    /* 018 */ void* BackgroundClone;  // src: LE_MAP
    /* 019 */ void* QueueAdditionalAnimations;  // src: LE_MAP
};
static_assert(sizeof(QueuedReference_vtbl) == 0xD0, "QueuedReference vtable");

struct QueuedReference : public QueuedModel {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~QueuedReference();                  // slot 000
    virtual bool GetDescription(char* dest, uint32_t maxCount) override; // slot 004  retail: sub_140193680
    virtual SKD_METHOD bool Process() override;         // slot 005  sub_140193660
    virtual void DoOnCanceled() override;               // slot 00C  retail: sub_140193b90
    virtual void DoOnCollectionFinished() override;     // slot 00D  retail: sub_140194180
    virtual void DoRequestHandles() override;           // slot 00E  retail: sub_1401938b0
    virtual void QueueModels() override;                // slot 013  retail: sub_1401939e0
    virtual void DoAttach() override;                   // slot 014  retail: sub_140194170
    virtual void UseDistant3D();                        // slot 015  signature unknown
    virtual SKD_METHOD void AttachDistant3D(BSFadeNode* target /* src: GUESS (high) */); // slot 016  sub_140193380
    virtual void FinishAttach();                        // slot 017  signature unknown
    virtual void BackgroundClone();                     // slot 018  signature unknown
    virtual void QueueAdditionalAnimations();           // slot 019  signature unknown

    // flat union member was: const QueuedReference_vtbl* vtbl;             // classhdr: vtable access

    uint8_t projectToLoadA[264];              // 90  std::uint8_t [0x108]  // src: FO4_PDB (confidence: high) QueuedReference::ProjectToLoadA (old: unk90)
    int64_t animationProjectPath;             // 198  std::int64_t  // src: GUESS (confidence: medium) (string that must be non-empty before animation data is queued)
    uint16_t animationProjectPathLength;      // 1A0  std::uint16_t  // src: GUESS (confidence: medium) (cached length of the path string; the string is rescanned when it is 0xFFFF)
    unsigned char _pad_1A2[0x11E];
    uint32_t refHandle;                       // 2C0  std::uint32_t  // src: FO4_PDB +0x2C0 (old: unk2C0)
    unsigned char _pad_2C4[0x4];
    BSFadeNode* cloned3D;                     // 2C8  (run time: BSFadeNode)  // src: FO4_PDB +0x2C8 (old: unk2C8)
    AttachDistant3DTask* attachDistant3DTask; // 2D0  (retail code: AttachDistant3DTask)  // src: FO4_PDB +0x2D0 (old: unk2D0)
    int8_t queuedAnimations;                  // 2D8  std::int8_t  // src: FO4_PDB (confidence: medium) QueuedReference::bQueuedAnimations (old: unk2D8)
    unsigned char _pad_2D9[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD QueuedReference* Construct(unsigned* ahRef /* name src: FO4_PDB */, unsigned aePriority /* name src: FO4_PDB */);           // sub_140193040
    SKD_METHOD char Load3D();                           // sub_140193270
    SKD_METHOD long long GetDebugString(char* dst /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */); // sub_140193680
    SKD_METHOD unsigned long long BackgroundClone(Opaque_140193770_arg2* arg2 /* src: GUESS (low) */, Opaque_140193770_arg3* arg3 /* src: GUESS (low) */, Opaque_140193770_resolveCtx* resolveCtx /* src: GUESS (low) */); // sub_140193770
    SKD_METHOD void DoRequestHandles_1401938b0();       // sub_1401938b0
    SKD_METHOD void QueueModels(Opaque_1401939e0_unusedArg2* unusedArg2 /* src: GUESS (low) */, Opaque_1401939e0_unusedArg3* unusedArg3 /* src: GUESS (low) */, Opaque_1401939e0_resolveCtx* resolveCtx /* src: GUESS (low) */);       // sub_1401939e0
    SKD_METHOD void DoOnCanceled(Opaque_140193b90_ctx2* ctx2 /* src: GUESS (low) */, Opaque_140193b90_ctx3* ctx3 /* src: GUESS (low) */, Opaque_140193b90_ctx4* ctx4 /* src: GUESS (low) */); // sub_140193b90
    SKD_METHOD void DoOnCollectionFinished(Opaque_140194180_arg2* arg2 /* src: GUESS (low) -- not read */, Opaque_140194180_arg3* arg3 /* src: GUESS (low) -- forwarded to resolver */, QueuedCharacter* charCtx /* src: GUESS (low) -- forwarded to resolver as void* */); // sub_140194180
    SKD_METHOD void QueueAnimationData(long long* owner /* src: GUESS (medium) */, char applyNow /* src: GUESS (medium) */); // sub_1401944d0
    SKD_METHOD void CreateAnimationGraph(long long* refHolder /* src: GUESS (low) */); // sub_140194880
    SKD_METHOD QueuedReference* DeletingDtor(unsigned int flag);       // sub_14019c2b0
    SKD_METHOD void Destruct();                         // sub_1401930e0
    SKD_METHOD unsigned long long PopulateProjectToLoadArray(long long* srcRef /* src: GUESS (medium) */, BSFadeNode* ctx /* src: GUESS (low) */); // sub_1401942d0
    static SKD_METHOD long long DoTaskFinishedWork(QueuedReference* self); // sub_140194050
    SKD_METHOD void DoAttach_140193d60();               // sub_140193d60
};

static_assert(sizeof(QueuedReference) == 0x2E0, "QueuedReference layout");
static_assert(offsetof(QueuedReference, refCount) == 0x08, "QueuedReference layout");
static_assert(offsetof(QueuedReference, taskState) == 0x0C, "QueuedReference layout");
static_assert(offsetof(QueuedReference, taskKey) == 0x10, "QueuedReference layout");
static_assert(offsetof(QueuedReference, context) == 0x18, "QueuedReference layout");
static_assert(offsetof(QueuedReference, parent) == 0x20, "QueuedReference layout");
static_assert(offsetof(QueuedReference, children) == 0x28, "QueuedReference layout");
static_assert(offsetof(QueuedReference, additionalParents) == 0x30, "QueuedReference layout");
static_assert(offsetof(QueuedReference, __vftable_BSResource__IEntryDB__PostFlushNotify_) == 0x38, "QueuedReference layout");
static_assert(offsetof(QueuedReference, state) == 0x40, "QueuedReference layout");
static_assert(offsetof(QueuedReference, next) == 0x48, "QueuedReference layout");
static_assert(offsetof(QueuedReference, busyCount) == 0x50, "QueuedReference layout");
static_assert(offsetof(QueuedReference, unk54) == 0x54, "QueuedReference layout");
static_assert(offsetof(QueuedReference, entryCapacity) == 0x58, "QueuedReference layout");
static_assert(offsetof(QueuedReference, entryData) == 0x60, "QueuedReference layout");
static_assert(offsetof(QueuedReference, unk70) == 0x70, "QueuedReference layout");
static_assert(offsetof(QueuedReference, artObject) == 0x78, "QueuedReference layout");
static_assert(offsetof(QueuedReference, entryCount) == 0x80, "QueuedReference layout");
static_assert(offsetof(QueuedReference, baseModelIndex) == 0x88, "QueuedReference layout");
static_assert(offsetof(QueuedReference, projectToLoadA) == 0x90, "QueuedReference layout");
static_assert(offsetof(QueuedReference, animationProjectPath) == 0x198, "QueuedReference layout");
static_assert(offsetof(QueuedReference, animationProjectPathLength) == 0x1A0, "QueuedReference layout");
static_assert(offsetof(QueuedReference, refHandle) == 0x2C0, "QueuedReference layout");
static_assert(offsetof(QueuedReference, cloned3D) == 0x2C8, "QueuedReference layout");
static_assert(offsetof(QueuedReference, attachDistant3DTask) == 0x2D0, "QueuedReference layout");
static_assert(offsetof(QueuedReference, queuedAnimations) == 0x2D8, "QueuedReference layout");
