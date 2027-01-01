// BSScaleformMovieLoadTask -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/BSScaleformMovieLoadTask/BSScaleformMovieLoadTask.cpp;
// keep it in step with the class file.
// REAL BASES: IOTask at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IOTask=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IOTask.h"

struct Struct_140e0b610;
struct BSScaleformMovieLoadTask;

struct BSScaleformMovieLoadTask_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScaleformMovieLoadTask* self, unsigned int flags);
    /* 001 */ void (*Run)(BSScaleformMovieLoadTask* self);
    /* 002 */ void (*Finish)(BSScaleformMovieLoadTask* self);
    /* 003 */ void (*Cancel)(BSScaleformMovieLoadTask* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(BSScaleformMovieLoadTask* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(BSScaleformMovieLoadTask* self);
    /* 006 */ void (*PostProcess)(BSScaleformMovieLoadTask* self);
    /* 007 */ void (*GenerateKey)(BSScaleformMovieLoadTask* self);
    /* 008 */ void (*Requeue)(BSScaleformMovieLoadTask* self, uint32_t newPriority);
};
static_assert(sizeof(BSScaleformMovieLoadTask_vtbl) == 0x48, "BSScaleformMovieLoadTask vtable");

struct BSScaleformMovieLoadTask : public IOTask {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScaleformMovieLoadTask();         // slot 000
    virtual void Run() override;                        // slot 001  retail: sub_14117f5b0
    virtual SKD_METHOD void Finish() override;          // slot 002  sub_14117f5f0

    // flat union member was: const BSScaleformMovieLoadTask_vtbl* vtbl;    // classhdr: vtable access

    void* menu;                               // 18  // src: GUESS (confidence: high) (passed to LoadMovie as the owning menu and released by the destructor)
    void* movieOut;                           // 20  // src: GUESS (confidence: high) (passed to LoadMovie as the output slot that receives the created movie)
    void* unk28;                              // 28
    float unk30;                              // 30
    float unk34;                              // 34
    Struct_140e0b610* unk38;                  // 38  (retail code: Struct_140e0b610)
    unsigned char _pad_40[0x20];
    void* unk60;                              // 60
    void* unk68;                              // 68
    unsigned char _pad_70[0x8];
    uint32_t unk78;                           // 78  std::uint32_t
    uint32_t unk7C;                           // 7C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct(char* movieName /* src: GUESS (low) */, void* loader /* src: GUESS (low) */, void* userData /* src: GUESS (low) */, int32_t loadFlags /* src: GUESS (low) */, float priority /* src: GUESS (low) */);           // sub_14117f4b0
    __declspec(noinline) void** Destruct() noexcept;                       // sub_14117f570
    SKD_METHOD unsigned int Run_14117f5b0();            // sub_14117f5b0
    SKD_METHOD BSScaleformMovieLoadTask* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14117f600
};

static_assert(sizeof(BSScaleformMovieLoadTask) == 0x80, "BSScaleformMovieLoadTask layout");
static_assert(offsetof(BSScaleformMovieLoadTask, refCount) == 0x08, "BSScaleformMovieLoadTask layout");
static_assert(offsetof(BSScaleformMovieLoadTask, taskState) == 0x0C, "BSScaleformMovieLoadTask layout");
static_assert(offsetof(BSScaleformMovieLoadTask, priority) == 0x10, "BSScaleformMovieLoadTask layout");
static_assert(offsetof(BSScaleformMovieLoadTask, menu) == 0x18, "BSScaleformMovieLoadTask layout");
static_assert(offsetof(BSScaleformMovieLoadTask, movieOut) == 0x20, "BSScaleformMovieLoadTask layout");
static_assert(offsetof(BSScaleformMovieLoadTask, unk28) == 0x28, "BSScaleformMovieLoadTask layout");
static_assert(offsetof(BSScaleformMovieLoadTask, unk30) == 0x30, "BSScaleformMovieLoadTask layout");
static_assert(offsetof(BSScaleformMovieLoadTask, unk34) == 0x34, "BSScaleformMovieLoadTask layout");
static_assert(offsetof(BSScaleformMovieLoadTask, unk38) == 0x38, "BSScaleformMovieLoadTask layout");
static_assert(offsetof(BSScaleformMovieLoadTask, unk60) == 0x60, "BSScaleformMovieLoadTask layout");
static_assert(offsetof(BSScaleformMovieLoadTask, unk68) == 0x68, "BSScaleformMovieLoadTask layout");
static_assert(offsetof(BSScaleformMovieLoadTask, unk78) == 0x78, "BSScaleformMovieLoadTask layout");
static_assert(offsetof(BSScaleformMovieLoadTask, unk7C) == 0x7C, "BSScaleformMovieLoadTask layout");
