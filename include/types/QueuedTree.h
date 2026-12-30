// QueuedTree -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/QueuedTree.cpp, src/shared/tesforms/QueuedTree.cpp;
// keep it in step with the class file.
// REAL BASES: QueuedReference at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at QueuedReference=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/QueuedReference.h"

struct BSLeafAnimNode;
struct QueuedFile;
struct QueuedTree;

struct Opaque_1401982d0_param_2;  // classhdr: method type
struct Opaque_1401982d0_param_3;  // classhdr: method type
struct Opaque_1401982d0_param_4;  // classhdr: method type
struct BSTreeNode;  // classhdr: method type
struct QueuedTree_vtbl {
    /* 000 */ void* (*__vecDelDtor)(QueuedTree* self, unsigned int flags);
    /* 001 */ void (*Run)(QueuedTree* self);
    /* 002 */ void (*Finish)(QueuedTree* self);
    /* 003 */ void (*Cancel)(QueuedTree* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(QueuedTree* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(QueuedTree* self);
    /* 006 */ void (*PostProcess)(QueuedTree* self);
    /* 007 */ void (*GenerateKey)(QueuedTree* self);
    /* 008 */ void (*Requeue)(QueuedTree* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(QueuedTree* self);
    /* 00A */ void (*DoOnChildrenFinished)(QueuedTree* self);
    /* 00B */ void (*DoOnTaskFinished)(QueuedTree* self);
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
static_assert(sizeof(QueuedTree_vtbl) == 0xD0, "QueuedTree vtable");

struct NiObject;  // classhdr: method type
struct QueuedTree : public QueuedReference {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~QueuedTree();                       // slot 000
    virtual void QueueModels() override;                // slot 013  retail: sub_1401982d0
    virtual void DoAttach() override;                   // slot 014  retail: sub_140198480
    virtual void BackgroundClone() override;            // slot 018  retail: sub_140198410

    // flat union member was: const QueuedTree_vtbl* vtbl;                  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD QueuedTree* Construct(unsigned* ahRef /* name src: FO4_PDB */, unsigned long long aePriority /* name src: FO4_PDB */);           // sub_140198280
    SKD_METHOD void QueueModels(Opaque_1401982d0_param_2* param_2, Opaque_1401982d0_param_3* param_3, Opaque_1401982d0_param_4* param_4); // sub_1401982d0
    SKD_METHOD long long UpdateLeafAnimNode();          // sub_140198410
    SKD_METHOD int ProcessLeafAndFinish();              // sub_140198480
    SKD_METHOD QueuedTree* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14019c360
    SKD_METHOD unsigned char InitializeSkinnedTree(BSTreeNode* self /* src: GUESS (medium) */); // sub_14043e4f0
    SKD_METHOD void AddTreeToManager(NiObject* ap3D /* name src: FO4_PDB */); // sub_1401985c0
};

static_assert(sizeof(QueuedTree) == 0x2E0, "QueuedTree layout");
static_assert(offsetof(QueuedTree, refCount) == 0x08, "QueuedTree layout");
static_assert(offsetof(QueuedTree, taskState) == 0x0C, "QueuedTree layout");
static_assert(offsetof(QueuedTree, taskKey) == 0x10, "QueuedTree layout");
static_assert(offsetof(QueuedTree, context) == 0x18, "QueuedTree layout");
static_assert(offsetof(QueuedTree, parent) == 0x20, "QueuedTree layout");
static_assert(offsetof(QueuedTree, children) == 0x28, "QueuedTree layout");
static_assert(offsetof(QueuedTree, additionalParents) == 0x30, "QueuedTree layout");
static_assert(offsetof(QueuedTree, __vftable_BSResource__IEntryDB__PostFlushNotify_) == 0x38, "QueuedTree layout");
static_assert(offsetof(QueuedTree, state) == 0x40, "QueuedTree layout");
static_assert(offsetof(QueuedTree, next) == 0x48, "QueuedTree layout");
static_assert(offsetof(QueuedTree, busyCount) == 0x50, "QueuedTree layout");
static_assert(offsetof(QueuedTree, unk54) == 0x54, "QueuedTree layout");
static_assert(offsetof(QueuedTree, entryCapacity) == 0x58, "QueuedTree layout");
static_assert(offsetof(QueuedTree, entryData) == 0x60, "QueuedTree layout");
static_assert(offsetof(QueuedTree, unk70) == 0x70, "QueuedTree layout");
static_assert(offsetof(QueuedTree, artObject) == 0x78, "QueuedTree layout");
static_assert(offsetof(QueuedTree, entryCount) == 0x80, "QueuedTree layout");
static_assert(offsetof(QueuedTree, baseModelIndex) == 0x88, "QueuedTree layout");
static_assert(offsetof(QueuedTree, projectToLoadA) == 0x90, "QueuedTree layout");
static_assert(offsetof(QueuedTree, animationProjectPath) == 0x198, "QueuedTree layout");
static_assert(offsetof(QueuedTree, animationProjectPathLength) == 0x1A0, "QueuedTree layout");
static_assert(offsetof(QueuedTree, refHandle) == 0x2C0, "QueuedTree layout");
static_assert(offsetof(QueuedTree, cloned3D) == 0x2C8, "QueuedTree layout");
static_assert(offsetof(QueuedTree, attachDistant3DTask) == 0x2D0, "QueuedTree layout");
static_assert(offsetof(QueuedTree, queuedAnimations) == 0x2D8, "QueuedTree layout");
