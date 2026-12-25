// hkVisualDebugger -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkStopwatch.h"

struct hkProcessContext;
struct hkSocket;
struct hkVisualDebuggerClient;
struct hkVisualDebuggerTrackedObject;
struct hkVtableClassRegistry;
struct hkVisualDebugger;

struct hkVisualDebugger_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkVisualDebugger* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkVisualDebugger* self);
    /* 002 */ void (*calcContentStatistics)(hkVisualDebugger* self, void* collector, void* class_);
};
static_assert(sizeof(hkVisualDebugger_vtbl) == 0x18, "hkVisualDebugger vtable");

struct hkVisualDebugger {
    union {
    void* __vftable;                          // 00
    const hkVisualDebugger_vtbl* vtbl;
    };
    uint16_t memSizeAndFlags;                 // 08
    int16_t referenceCount;                   // 0A
    unsigned char _pad_C[0x4];
    hkSocket* server;                         // 10
    bool s_SuppressPollForNewClients;         // 18
    unsigned char _pad_19[0x7];
    clib::hkArrayOf<hkVisualDebuggerClient> clients; // 20
    clib::hkArrayOf<hkProcessContext*> contexts; // 30
    clib::hkArrayOf<hkVisualDebuggerTrackedObject> trackedObjects; // 40
    clib::hkArrayOf<void> trackCallbacks;     // 50
    clib::hkArrayOf<void*> trackCallbackHandles; // 60
    hkVtableClassRegistry* classReg;          // 70
    clib::hkArrayOf<clib::hkStringPtr> defaultProcesses; // 78
    bool amTimingFrame;                       // 88
    unsigned char _pad_89[0x7];
    hkStopwatch frameTimer;                   // 90
    bool overrideFrameTimeIfZero;             // C0
    unsigned char _pad_C1[0x7];
};

static_assert(sizeof(hkVisualDebugger) == 0xC8, "hkVisualDebugger layout");
static_assert(offsetof(hkVisualDebugger, __vftable) == 0x00, "hkVisualDebugger layout");
static_assert(offsetof(hkVisualDebugger, memSizeAndFlags) == 0x08, "hkVisualDebugger layout");
static_assert(offsetof(hkVisualDebugger, referenceCount) == 0x0A, "hkVisualDebugger layout");
static_assert(offsetof(hkVisualDebugger, server) == 0x10, "hkVisualDebugger layout");
static_assert(offsetof(hkVisualDebugger, s_SuppressPollForNewClients) == 0x18, "hkVisualDebugger layout");
static_assert(offsetof(hkVisualDebugger, clients) == 0x20, "hkVisualDebugger layout");
static_assert(offsetof(hkVisualDebugger, contexts) == 0x30, "hkVisualDebugger layout");
static_assert(offsetof(hkVisualDebugger, trackedObjects) == 0x40, "hkVisualDebugger layout");
static_assert(offsetof(hkVisualDebugger, trackCallbacks) == 0x50, "hkVisualDebugger layout");
static_assert(offsetof(hkVisualDebugger, trackCallbackHandles) == 0x60, "hkVisualDebugger layout");
static_assert(offsetof(hkVisualDebugger, classReg) == 0x70, "hkVisualDebugger layout");
static_assert(offsetof(hkVisualDebugger, defaultProcesses) == 0x78, "hkVisualDebugger layout");
static_assert(offsetof(hkVisualDebugger, amTimingFrame) == 0x88, "hkVisualDebugger layout");
static_assert(offsetof(hkVisualDebugger, frameTimer) == 0x90, "hkVisualDebugger layout");
static_assert(offsetof(hkVisualDebugger, overrideFrameTimeIfZero) == 0xC0, "hkVisualDebugger layout");
