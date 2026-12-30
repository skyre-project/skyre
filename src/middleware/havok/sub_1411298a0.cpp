// name: hkpMoppDefaultSplitter::split  // src: HAVOK_SDK (same string literals 0.725, 6 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpMoppTreeNode * hkpMoppDefaultSplitter::split(hkpMoppTreeInternalNode *,hkpMoppDefaultSplitter::hkpMoppPrimitiveArray const &,hkpMoppDefaultSplitter::hkpMoppDsSide,int))
// sub_1411298a0: hkpMoppDefaultSplitter recursive node splitting
#include "types/hkpMoppDefaultSplitter.h"
#include "types/hkError.h"
#include "types/Struct_1411298a0.h"
#include "types/Struct_1411297d0.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411298a0_a2_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411298a0_a2_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_1411298a0_a4_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411298a0_a4_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_1411298a0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411298a0_node {
    unsigned char _pad_0[0x10];
    unsigned char extents[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411298a0_node) == 0x18, "Struct_1411298a0_node layout");
}

namespace {
// Struct_1411298a0_plane: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411298a0_plane {
    unsigned char _pad_0[0x10];
    float penalty;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1411298a0_plane) == 0x14, "Struct_1411298a0_plane layout");
}

namespace {
// Struct_1411298a0_chosenPlane: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411298a0_chosenPlane {
    unsigned char _pad_0[0x14];
    unsigned int axis;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411298a0_chosenPlane) == 0x18, "Struct_1411298a0_chosenPlane layout");
}

namespace {
// Struct_1411298a0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411298a0_a3 {
    void* primitives;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411298a0_a3) == 0x10, "Struct_1411298a0_a3 layout");
}

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* str);  // 140aaf000
extern "C" Struct_1411297d0* hkpMoppDefaultSplitter_createTerminal(hkpMoppDefaultSplitter* self, void* parentNode, char* extents);
extern "C" __int64 hkpMoppDefaultSplitter_calculateMaxMinId(hkpMoppDefaultSplitter* self, unsigned int** primitives, unsigned int* extents);  // 14112abc0

extern "C" char* hkpMoppDefaultSplitter_newInternalNode(char* splitter);  // 141129770
extern "C" void hkpMoppDefaultSplitter_rankSplitAxes(char* splitter, void* node, int* axes, void* weights);  // 141129d30
extern "C" void hkAlgorithm_quickSortRecursive_2a7b0(void* arr, int left, int right, unsigned char a4);  // 14112a7b0
extern "C" void hkpMoppDefaultSplitter_findBestSplitPosition(char* self, char* node, char* plane, char* extents, void* range, int depth);  // 141129f10
extern "C" void hkpMoppDefaultSplitter_partitionPrimitives(char* self, char* set, char* node, int depth, void* leftSet, void* rightSet);  // 14112a430

extern "C" void* DAT_14325a898;

extern "C" Struct_1411297d0* sub_1411298a0(hkpMoppDefaultSplitter* splitter /* src: GUESS (medium) */, Struct_1411297d0* parentNode /* src: GUESS (low) */, Struct_1411298a0_a3* extents /* src: GUESS (medium) */, int sideFlag /* src: GUESS (low) */, int recDepth /* src: GUESS (low) */) {
    int i;
    char* v31_ptr;
    char* lastPlane;
    int axes[4];
    void* ostream[3];
    char rightSet[16];
    char leftSet[24];
    char errBuf[512];

    Struct_1411298a0* cfg = (Struct_1411298a0*)splitter->splitSettings;
    if (extents->count == 1) {
        if (cfg->unk14 != 0 && splitter->freeTerminalCount == 0) {
            void* cb = splitter->planeSource;
            (*(void(__fastcall**)(void*, void*, char*, int))(*(char**)cb + 0x28))(
                cb, splitter->rootNode, (char*)splitter, 0x800);
        }
        return hkpMoppDefaultSplitter_createTerminal(splitter, parentNode, (char*)extents);
    }

    if (cfg->unk14 != 0 && splitter->freeInternalNodeCount == 0) {
        void* cb = splitter->planeSource;
        (*(void(__fastcall**)(void*, void*, char*, int))(*(char**)cb + 0x28))(
            cb, splitter->rootNode, (char*)splitter, 0x800);
    }

    Struct_1411297d0* node = (Struct_1411297d0*)hkpMoppDefaultSplitter_newInternalNode((char*)splitter);
    node->unk90 = extents->count;
    node->parent = parentNode;
    if (parentNode) {
        if (sideFlag == 0)
            parentNode->unk80 = node;
        else
            parentNode->rightChild = node;
        _mm_storeu_ps((float*)((Struct_1411298a0_node*)node)->extents, _mm_loadu_ps((const float*)((Struct_1411298a0_node*)parentNode)->extents));
        node->unk20 = parentNode->unk20;
    } else {
        splitter->rootNode = node;
    }

    lastPlane = nullptr;
    hkpMoppDefaultSplitter_rankSplitAxes((char*)splitter, parentNode, axes, ostream);

    i = 0;
    int curIdx = 0;
    unsigned char flagZero = i;
    do {
        intptr_t axis = axes[curIdx];
        float score = *((float*)ostream + curIdx);
        Struct_1411298a0_plane* plane = (Struct_1411298a0_plane*)&((Struct_1411298a0_a2_el*)splitter->splitPlanes)[axis];
        if (score + plane->penalty > node->unk78)
            break;

        void* evaluator = splitter->primitiveSource;
        char* nodeSlot = (char*)&((unsigned long long*)node)[axis + 2];
        (*(void(__fastcall**)(void*, char*, intptr_t, void*, int, char*, char*))(*(char**)evaluator + 0x30))(
            evaluator, (char*)plane, axis, extents->primitives, extents->count, nodeSlot, nodeSlot + 4);

        int count = extents->count;
        if (count > 1)
            hkAlgorithm_quickSortRecursive_2a7b0(extents->primitives, 0, count - 1, flagZero);

        lastPlane = (char*)plane;
        hkpMoppDefaultSplitter_findBestSplitPosition((char*)splitter, (char*)node, (char*)plane, (char*)extents, nodeSlot, recDepth);

        if (node->unk68 == nullptr) {
            hkErrStream_ctor(ostream, errBuf, 0x200);
            hkOstream_write_char_const((char*)ostream, "Could not find splitting plane for child");
            void* errObj = hkSingleton_hkError_s_instance;
            ((hkError*)errObj)->message(1, 0xABBA2344u, errBuf, "Collide\\Mopp\\Builder\\Splitter\\hkpMoppDefaultSplitter.cpp", 0x305);
            hkOstream_dtor_aeed0(ostream);
            goto error_cleanup;
        }

        curIdx = i + 1;
        i = curIdx;
    } while (curIdx < 3);

    for (intptr_t j = curIdx; j < 3; ++j) {
        intptr_t axis = axes[j];
        void* evaluator = splitter->primitiveSource;
        char* plane = (char*)&((Struct_1411298a0_a2_el*)splitter->splitPlanes)[axis];
        char* nodeSlot = (char*)&((Struct_1411298a0_a4_el*)(((Struct_1411298a0_node*)node)->extents))[axis];
        (*(void(__fastcall**)(void*, char*, intptr_t, void*, int, char*, char*))(*(char**)evaluator + 0x38))(
            evaluator, plane, axis, extents->primitives, extents->count, nodeSlot, nodeSlot + 4);
    }

    i = 3;
    if (splitter->planeCount > 3) {
        unsigned char flagThree = i;
        intptr_t offset = 0x60;
        do {
            Struct_1411298a0_plane* plane = (Struct_1411298a0_plane*)((char*)splitter->splitPlanes + offset);
            if (node->unk78 < plane->penalty)
                break;

            void* evaluator = splitter->primitiveSource;
            (*(void(__fastcall**)(void*, char*, intptr_t, void*, int, char**, char*))(*(char**)evaluator + 0x30))(
                evaluator, (char*)plane, (unsigned int)i, extents->primitives, extents->count, &v31_ptr, (char*)&v31_ptr + 4);

            int count = extents->count;
            if (count > 1)
                hkAlgorithm_quickSortRecursive_2a7b0(extents->primitives, 0, count - 1, flagThree);

            lastPlane = (char*)plane;
            hkpMoppDefaultSplitter_findBestSplitPosition((char*)splitter, (char*)node, (char*)plane, (char*)extents, &v31_ptr, recDepth);

            int nextI = i + 1;
            offset += 0x20;
            i = nextI;
        } while (i < splitter->planeCount);
    }

    hkpMoppDefaultSplitter_calculateMaxMinId(splitter, (unsigned int**)extents, (unsigned int*)node);

    {
        Struct_1411298a0_chosenPlane* chosenPlane = (Struct_1411298a0_chosenPlane*)node->unk68;
        if (lastPlane != (char*)chosenPlane) {
            void* evaluator = splitter->primitiveSource;
            (*(void(__fastcall**)(void*, char*, uintptr_t, void*, int, char**, int*))(*(char**)evaluator + 0x30))(
                evaluator, (char*)chosenPlane, chosenPlane->axis, extents->primitives, extents->count, &lastPlane, &i);
        }
    }

    {
        int depth = recDepth;
        hkpMoppDefaultSplitter_partitionPrimitives((char*)splitter, (char*)extents, (char*)node, depth, leftSet, rightSet);
        ++depth;
        node->rightChild = sub_1411298a0(splitter, node, (Struct_1411298a0_a3*)rightSet, 1, depth);
        Struct_1411297d0* leftChild = sub_1411298a0(splitter, node, (Struct_1411298a0_a3*)leftSet, 0, depth);
        node->unk80 = leftChild;
        if (node->rightChild != nullptr && leftChild != nullptr)
            return node;
    }

error_cleanup:
    node->parent = splitter->freeInternalNodes;
    ++splitter->freeInternalNodeCount;
    splitter->freeInternalNodes = node;
    return nullptr;
}
