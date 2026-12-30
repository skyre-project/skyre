// hkStackTracer::CallTree -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkStackTracer__CallTree/hkStackTracer__CallTree.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkMemoryAllocator;
struct hkStackTracer__CallTree__Node;

struct hkStackTracer__CallTree {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::hkArrayOf<hkStackTracer__CallTree__Node> nodes; // 00
    hkMemoryAllocator* allocator;             // 10
    int32_t rootNode;                         // 18
    int32_t firstFreeNode;                    // 1C

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int insertCallStack(const uint64_t* callStack /* src: GUESS (high) */, int depth /* src: GUESS (high) */); // sub_140ab28b0
    SKD_METHOD int getCallStackSize(int id);            // sub_140ab2a20
};

static_assert(sizeof(hkStackTracer__CallTree) == 0x20, "hkStackTracer__CallTree layout");
static_assert(offsetof(hkStackTracer__CallTree, nodes) == 0x00, "hkStackTracer__CallTree layout");
static_assert(offsetof(hkStackTracer__CallTree, allocator) == 0x10, "hkStackTracer__CallTree layout");
static_assert(offsetof(hkStackTracer__CallTree, rootNode) == 0x18, "hkStackTracer__CallTree layout");
static_assert(offsetof(hkStackTracer__CallTree, firstFreeNode) == 0x1C, "hkStackTracer__CallTree layout");
