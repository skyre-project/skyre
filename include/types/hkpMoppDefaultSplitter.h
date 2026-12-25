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

    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    int32_t unk28;                            // 28
    unsigned char _pad_2C[0x4];
    void* unk30;                              // 30
    int32_t unk38;                            // 38
    unsigned char _pad_3C[0x4];
    void* unk40;                              // 40
    void* unk48;                              // 48
    void* unk50;                              // 50
    void* unk58;                              // 58
    int32_t unk60;                            // 60
    unsigned char _pad_64[0x4];
    void* unk68;                              // 68
    int32_t unk70;                            // 70
    unsigned char _pad_74[0x4];

    // ---- class methods ----
    SKD_METHOD void releaseNode_141129730(void* node__p); // sub_141129730
};

static_assert(sizeof(hkpMoppDefaultSplitter) == 0x78, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, memSizeAndFlags) == 0x08, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, referenceCount) == 0x0A, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, unk10) == 0x10, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, unk18) == 0x18, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, unk20) == 0x20, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, unk28) == 0x28, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, unk30) == 0x30, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, unk38) == 0x38, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, unk40) == 0x40, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, unk48) == 0x48, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, unk50) == 0x50, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, unk58) == 0x58, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, unk60) == 0x60, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, unk68) == 0x68, "hkpMoppDefaultSplitter layout");
static_assert(offsetof(hkpMoppDefaultSplitter, unk70) == 0x70, "hkpMoppDefaultSplitter layout");
