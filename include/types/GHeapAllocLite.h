// GHeapAllocLite -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 7 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/GHeapAllocLite.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"


struct GHeapTreeSeg;  // classhdr: method type
struct Struct_1411a4f30;  // classhdr: method type
struct Struct_1411b0af0;  // classhdr: method type
struct BSFreeBlockTreeNode;  // classhdr: method type
struct Struct_1411b1340;  // classhdr: method type
struct GHeapDualTNode;  // classhdr: method type
struct GHeapAllocLite {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint64_t MinShift;                        // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    uint64_t MinSize;                         // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_10[0x8];
    void* SizeTree;                           // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    uint64_t AddrTree;                        // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    uint64_t FreeBlocks;                      // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long* InitSegment(GHeapTreeSeg* node /* src: GUESS (medium) */); // sub_1411b1060
    SKD_METHOD void ReleaseSegment(Struct_1411a4f30* owner /* src: GUESS (medium) */, void* arg3__p, void* arg4__p); // sub_1411b1300
    SKD_METHOD char TrimAt(Struct_1411b0af0* ownerId /* src: GUESS (medium) */, void* addr__p); // sub_1411b1550
    SKD_METHOD long long pullBest(unsigned long long key /* src: GUESS (low) */); // sub_1411b1840
    SKD_METHOD BSFreeBlockTreeNode* Extend(Struct_1411b0af0* block /* src: GUESS (medium) */, size_t bytesIn /* src: GUESS (low) */); // sub_1411b0af0
    SKD_METHOD uint64_t* Free(uint64_t key /* src: GUESS (low) */, BSFreeBlockTreeNode* freeBlock /* src: GUESS (medium) */, unsigned long long requestSize /* src: GUESS (low) */, unsigned long long alignArg /* src: GUESS (low) */); // sub_1411b0ed0
    SKD_METHOD int ReallocInPlace(Struct_1411b0af0* region /* src: GUESS (low) */, uint64_t base /* src: GUESS (low) */, unsigned long long oldStart /* src: GUESS (low) */, unsigned long long oldEnd /* src: GUESS (low) */, unsigned long long alignArg /* src: GUESS (medium) */); // sub_1411b1190
    SKD_METHOD long long VisitMem(long long memVisitor /* src: GUESS (low) */, int category /* src: GUESS (low) */); // sub_1411b16a0
    SKD_METHOD void splitNode(Struct_1411b1340* node /* src: GUESS (medium) */, Struct_1411b1340* boundary /* src: GUESS (medium) */, size_t length /* src: GUESS (medium) */); // sub_1411b18a0
    SKD_METHOD long long TraverseSceneGraph(void* node__p, void* state__p, void* visitor /* src: GUESS (low) */, int flags /* src: GUESS (low) */); // sub_1411b1a00
    SKD_METHOD unsigned long long visitUnusedInTree(void* node__p, void* visitor /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */); // sub_1411b1ab0
    SKD_METHOD unsigned long long visitUnusedNode(GHeapDualTNode* base /* src: GUESS (medium) */, void* obj /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */); // sub_1411b1b80
};

static_assert(sizeof(GHeapAllocLite) == 0x30, "GHeapAllocLite layout");
static_assert(offsetof(GHeapAllocLite, MinShift) == 0x00, "GHeapAllocLite layout");
static_assert(offsetof(GHeapAllocLite, MinSize) == 0x08, "GHeapAllocLite layout");
static_assert(offsetof(GHeapAllocLite, SizeTree) == 0x18, "GHeapAllocLite layout");
static_assert(offsetof(GHeapAllocLite, AddrTree) == 0x20, "GHeapAllocLite layout");
static_assert(offsetof(GHeapAllocLite, FreeBlocks) == 0x28, "GHeapAllocLite layout");
