// hkpMoppDefaultSplitter -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpMoppSplitter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpMoppSplitter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpMoppSplitter.h"

struct hkpMoppDefaultSplitter;

struct hkpMoppDefaultSplitter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMoppDefaultSplitter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpMoppDefaultSplitter* self);
    /* 002 */ void (*calcContentStatistics)(hkpMoppDefaultSplitter* self, void* collector, void* class_);
    /* 003 */ void* releaseNode;  // src: LE_MAP
    /* 004 */ void* getFreeNodes;  // src: LE_MAP
    /* 005 */ void* buildTree;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(hkpMoppDefaultSplitter_vtbl) == 0x30, "hkpMoppDefaultSplitter vtable");

struct hkpMoppDefaultSplitter : public hkpMoppSplitter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMoppDefaultSplitter();           // slot 000
    virtual void releaseNode() override;                // slot 003  retail: sub_141129730
    virtual void getFreeNodes() override;               // slot 004  retail: sub_141129760
    virtual void buildTree() override;                  // slot 005  retail: sub_141129570

    // flat union member was: const hkpMoppDefaultSplitter_vtbl* vtbl;      // classhdr: vtable access

    void* splitSettings;                      // 10  // src: GUESS (confidence: medium) (settings read for pool size and split count)
    void* unk18;                              // 18
    void* freeInternalNodes;                  // 20  // src: GUESS (confidence: medium) (list of unused internal nodes, built from the node buffer)
    int32_t freeInternalNodeCount;            // 28  // src: GUESS (confidence: medium) (counts the unused internal nodes, tested for zero)
    unsigned char _pad_2C[0x4];
    void* freeTerminals;                      // 30  // src: GUESS (confidence: medium) (list of unused terminal nodes, popped when creating one)
    int32_t freeTerminalCount;                // 38  // src: GUESS (confidence: medium) (counts the unused terminal nodes, decreased per pop)
    unsigned char _pad_3C[0x4];
    void* unk40;                              // 40
    void* planeSource;                        // 48  // src: GUESS (confidence: low) (gives plane count and planes, told when nodes run out)
    void* primitiveSource;                    // 50  // src: GUESS (confidence: medium) (gives primitive count and projects primitives on planes)
    void* rootNode;                           // 58  // src: GUESS (confidence: medium) (set to the node that has no parent)
    int32_t planeCount;                       // 60  // src: GUESS (confidence: medium) (loop limit over the splitting planes)
    unsigned char _pad_64[0x4];
    void* splitPlanes;                        // 68  // src: GUESS (confidence: medium) (array of planes indexed by axis, each with a penalty)
    int32_t unk70;                            // 70
    unsigned char _pad_74[0x4];

    // ---- class methods ----
    SKD_METHOD void releaseNode_141129730(void* node__p); // sub_141129730
};

static_assert(sizeof(hkpMoppDefaultSplitter) == 0x78, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, memSizeAndFlags) == 0x08, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, referenceCount) == 0x0A, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, splitSettings) == 0x10, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, unk18) == 0x18, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, freeInternalNodes) == 0x20, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, freeInternalNodeCount) == 0x28, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, freeTerminals) == 0x30, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, freeTerminalCount) == 0x38, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, unk40) == 0x40, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, planeSource) == 0x48, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, primitiveSource) == 0x50, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, rootNode) == 0x58, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, planeCount) == 0x60, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, splitPlanes) == 0x68, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, unk70) == 0x70, "hkpMoppDefaultSplitter layout");
