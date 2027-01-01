// SkyrimScript::Profiler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript__Profiler.cpp, src/game/script/SkyrimScript/SkyrimScript__Profiler_p2.cpp, src/game/script/SkyrimScript__Profiler.cpp;
// keep it in step with the class file.
// REAL BASES: BSScript__IProfilePolicy at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSScript__IProfilePolicy=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSScript__IProfilePolicy.h"

struct SkyrimScript__Profiler;

struct SkyrimScript__Profiler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SkyrimScript__Profiler* self, unsigned int flags);
    /* 001 */ void (*StackFramePushQueued)(SkyrimScript__Profiler* self, uint32_t arg1, uint32_t arg2, void* arg3);
    /* 002 */ void (*StackFramePushed)(SkyrimScript__Profiler* self, uint32_t arg1, uint32_t arg2, void* arg3, void* arg4, void* arg5, void* arg6);
    /* 003 */ void (*StackFramePopQueued)(SkyrimScript__Profiler* self, uint32_t arg1, uint32_t arg2, void* arg3, void* arg4, void* arg5, void* arg6);
    /* 004 */ void (*StackFramePopped)(SkyrimScript__Profiler* self, uint32_t arg1, uint32_t arg2, void* arg3, void* arg4, void* arg5, void* arg6);
};
static_assert(sizeof(SkyrimScript__Profiler_vtbl) == 0x28, "SkyrimScript__Profiler vtable");

struct SkyrimScript__Profiler : public BSScript__IProfilePolicy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript__Profiler();           // slot 000
    virtual void StackFramePushQueued(uint32_t arg1, uint32_t arg2, void* arg3) override; // slot 001  retail: sub_1409c4030
    virtual void StackFramePushed(uint32_t arg1, uint32_t arg2, void* arg3, void* arg4, void* arg5, void* arg6) override; // slot 002  retail: sub_1409c4190
    virtual void StackFramePopQueued(uint32_t arg1, uint32_t arg2, void* arg3, void* arg4, void* arg5, void* arg6) override; // slot 003  retail: sub_1409c42c0
    virtual void StackFramePopped(uint32_t arg1, uint32_t arg2, void* arg3, void* arg4, void* arg5, void* arg6) override; // slot 004  retail: sub_1409c43f0

    // flat union member was: const SkyrimScript__Profiler_vtbl* vtbl;      // classhdr: vtable access

    clib::BSSpinLock lock;                    // 08  mutable BSSpinLock  // src: GUESS (confidence: high) +0x8 (old: unk08)
    clib::BSTScatterTable stackLogs;          // 10  BSTHashMap<UnkKey, UnkValue>  // src: GUESS (confidence: high) (map from stack id to log, entry closed when the stack frame is popped)
    clib::BSTScatterTable scriptLogs;         // 40  BSTHashMap<UnkKey, UnkValue>  // src: GUESS (confidence: medium) (map looked up by the first name of the call to get the log to write)
    clib::BSTScatterTable objectLogs;         // 70  BSTHashMap<UnkKey, UnkValue>  // src: GUESS (confidence: high) (map looked up by script object handle to get the log to write)
    uint64_t timer;                           // A0  std::uint64_t  // src: GUESS (confidence: medium) (FrameTimer updated with the time passed when a log line is made)
    uint64_t unkA8;                           // A8  std::uint64_t
    uint64_t unkB0;                           // B0  std::uint64_t
    uint64_t unkB8;                           // B8  std::uint64_t
    uint32_t unkC0;                           // C0  src: SHAPE (as its methods read it)
    unsigned char _pad_C4[0x4];
    uint64_t unkC8;                           // C8  std::uint64_t
    uint64_t unkD0;                           // D0  std::uint64_t
    uint64_t unkD8;                           // D8  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct_1409c3200();               // sub_1409c3200
    SKD_METHOD void LogQueuePushProfileQuery(unsigned int queryId /* src: GUESS (low) */, int depth /* src: GUESS (low) */, void* refSrc__p); // sub_1409c4030
    SKD_METHOD void PushProfileCall(int argA /* src: GUESS (low) */, int argB /* src: GUESS (low) */, void* scriptValue /* src: GUESS (medium) */, void* scriptName /* src: GUESS (low) */, void* objectName /* src: GUESS (low) */, void* functionName /* src: GUESS (low) */); // sub_1409c4190
    SKD_METHOD void QueuePop(int argA /* src: GUESS (low) */, int argB /* src: GUESS (low) */, unsigned long long* queryArgs /* src: GUESS (low) */, void* const* srcA /* src: GUESS (low) */, void* const* srcB /* src: GUESS (low) */, void* const* srcC /* src: GUESS (low) */); // sub_1409c42c0
    SKD_METHOD long long EndProfileCall(unsigned id /* src: GUESS (medium) */, int skipRemove /* src: GUESS (low) */, void* scriptValue /* src: GUESS (low) */, void* scriptName /* src: GUESS (low) */, void* objectName /* src: GUESS (low) */, void* functionName /* src: GUESS (low) */); // sub_1409c43f0
    SKD_METHOD SkyrimScript__Profiler* Destruct_1409c55a0(char flags /* src: GUESS (medium) */); // sub_1409c55a0
    SKD_METHOD void Clear();                            // sub_1409c3260
    SKD_METHOD long long DispatchEvent(long long eventName /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, int skipRemove /* src: GUESS (medium) */, void*** query /* src: GUESS (medium) */); // sub_1409c4590
    SKD_METHOD void FormatDiagnosticString(const char* sourceName /* src: GUESS (low) */, unsigned int line /* src: GUESS (low) */, unsigned int column /* src: GUESS (low) */, unsigned* refKey /* src: GUESS (low) */, const char** owner /* src: GUESS (low) */, const char** scriptName /* src: GUESS (low) */, const char** functionName /* src: GUESS (low) */, char** outBuf /* src: GUESS (medium) */); // sub_1409c49f0
    SKD_METHOD void ClearEntries() noexcept;            // sub_1409c5280
    SKD_METHOD void Clear_1409c5340();                  // sub_1409c5340
    SKD_METHOD void ClearEntries_1409c5400() noexcept;  // sub_1409c5400
    SKD_METHOD int MoveEntryAndErase(unsigned long long key /* src: GUESS (high) */, unsigned long long value /* src: GUESS (high) */); // sub_1409c3f30
    SKD_METHOD void RegisterStackForProfile(unsigned int formId /* src: GUESS (high) */); // sub_1409c33f0
    SKD_METHOD unsigned long UnregisterStackForProfile(unsigned int key /* src: GUESS (medium) */); // sub_1409c3640
    SKD_METHOD int RegisterScriptForProfile(const char** name /* src: GUESS (medium) */); // sub_1409c37c0
    SKD_METHOD void RegisterObjectForProfile(long long handle /* src: GUESS (medium) */); // sub_1409c3b60
    SKD_METHOD unsigned long UnregisterObjectForProfile(unsigned long long key /* src: GUESS (medium) */); // sub_1409c3e40
};

static_assert(sizeof(SkyrimScript__Profiler) == 0xE0, "SkyrimScript__Profiler layout");
static_assert(offsetof(SkyrimScript__Profiler, lock) == 0x08, "SkyrimScript__Profiler layout");
static_assert(offsetof(SkyrimScript__Profiler, stackLogs) == 0x10, "SkyrimScript__Profiler layout");
static_assert(offsetof(SkyrimScript__Profiler, scriptLogs) == 0x40, "SkyrimScript__Profiler layout");
static_assert(offsetof(SkyrimScript__Profiler, objectLogs) == 0x70, "SkyrimScript__Profiler layout");
static_assert(offsetof(SkyrimScript__Profiler, timer) == 0xA0, "SkyrimScript__Profiler layout");
static_assert(offsetof(SkyrimScript__Profiler, unkA8) == 0xA8, "SkyrimScript__Profiler layout");
static_assert(offsetof(SkyrimScript__Profiler, unkB0) == 0xB0, "SkyrimScript__Profiler layout");
static_assert(offsetof(SkyrimScript__Profiler, unkB8) == 0xB8, "SkyrimScript__Profiler layout");
static_assert(offsetof(SkyrimScript__Profiler, unkC0) == 0xC0, "SkyrimScript__Profiler layout");
static_assert(offsetof(SkyrimScript__Profiler, unkC8) == 0xC8, "SkyrimScript__Profiler layout");
static_assert(offsetof(SkyrimScript__Profiler, unkD0) == 0xD0, "SkyrimScript__Profiler layout");
static_assert(offsetof(SkyrimScript__Profiler, unkD8) == 0xD8, "SkyrimScript__Profiler layout");
