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
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411298a0_node) == 0x18, "Struct_1411298a0_node layout");
}

namespace {
// Struct_1411298a0_plane: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411298a0_plane {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
};
static_assert(sizeof(Struct_1411298a0_plane) == 0x14, "Struct_1411298a0_plane layout");
}

namespace {
// Struct_1411298a0_chosenPlane: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411298a0_chosenPlane {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_1411298a0_chosenPlane) == 0x18, "Struct_1411298a0_chosenPlane layout");
}

namespace {
// Struct_1411298a0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411298a0_a3 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411298a0_a3) == 0x10, "Struct_1411298a0_a3 layout");
}

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* str);  // 140aaf000
extern "C" Struct_1411297d0* hkpMoppDefaultSplitter_createTerminal(hkpMoppDefaultSplitter* a1, void* a2, char* a3);
extern "C" __int64 hkpMoppDefaultSplitter_calculateMaxMinId(hkpMoppDefaultSplitter* a1, unsigned int** a2, unsigned int* a3);  // 14112abc0

extern "C" char* hkpMoppDefaultSplitter_newInternalNode(char* a1);  // 141129770
extern "C" void hkpMoppDefaultSplitter_rankSplitAxes(char* a1, void* a2, int* a3, void* a4);  // 141129d30
extern "C" void hkAlgorithm_quickSortRecursive_2a7b0(void* a1, int a2, int a3, unsigned char a4);  // 14112a7b0
extern "C" void hkpMoppDefaultSplitter_findBestSplitPosition(char* a1, char* a2, char* a3, char* a4, void* a5, int a6);  // 141129f10
extern "C" void hkpMoppDefaultSplitter_partitionPrimitives(char* a1, char* a2, char* a3, int a4, void* a5, void* a6);  // 14112a430

extern "C" void* DAT_14325a898;

extern "C" Struct_1411297d0* sub_1411298a0(hkpMoppDefaultSplitter* a1, Struct_1411297d0* a2, Struct_1411298a0_a3* a3, int a4, int a5) {
    int i;
    char* v31_ptr;
    char* lastPlane;
    int axes[4];
    void* ostream[3];
    char rightSet[16];
    char leftSet[24];
    char errBuf[512];

    Struct_1411298a0* cfg = (Struct_1411298a0*)a1->unk10;
    if (a3->unk08 == 1) {
        if (cfg->unk14 != 0 && a1->unk38 == 0) {
            void* cb = a1->unk48;
            (*(void(__fastcall**)(void*, void*, char*, int))(*(char**)cb + 0x28))(
                cb, a1->unk58, (char*)a1, 0x800);
        }
        return hkpMoppDefaultSplitter_createTerminal(a1, a2, (char*)a3);
    }

    if (cfg->unk14 != 0 && a1->unk28 == 0) {
        void* cb = a1->unk48;
        (*(void(__fastcall**)(void*, void*, char*, int))(*(char**)cb + 0x28))(
            cb, a1->unk58, (char*)a1, 0x800);
    }

    Struct_1411297d0* node = (Struct_1411297d0*)hkpMoppDefaultSplitter_newInternalNode((char*)a1);
    node->unk90 = a3->unk08;
    node->unk00 = a2;
    if (a2) {
        if (a4 == 0)
            a2->unk80 = node;
        else
            a2->unk88 = node;
        _mm_storeu_ps((float*)((Struct_1411298a0_node*)node)->unk10, _mm_loadu_ps((const float*)((Struct_1411298a0_node*)a2)->unk10));
        node->unk20 = a2->unk20;
    } else {
        a1->unk58 = node;
    }

    lastPlane = nullptr;
    hkpMoppDefaultSplitter_rankSplitAxes((char*)a1, a2, axes, ostream);

    i = 0;
    int curIdx = 0;
    unsigned char flagZero = i;
    do {
        intptr_t axis = axes[curIdx];
        float score = *((float*)ostream + curIdx);
        Struct_1411298a0_plane* plane = (Struct_1411298a0_plane*)&((Struct_1411298a0_a2_el*)a1->unk68)[axis];
        if (score + plane->unk10 > node->unk78)
            break;

        void* evaluator = a1->unk50;
        char* nodeSlot = (char*)&((unsigned long long*)node)[axis + 2];
        (*(void(__fastcall**)(void*, char*, intptr_t, void*, int, char*, char*))(*(char**)evaluator + 0x30))(
            evaluator, (char*)plane, axis, a3->unk00, a3->unk08, nodeSlot, nodeSlot + 4);

        int count = a3->unk08;
        if (count > 1)
            hkAlgorithm_quickSortRecursive_2a7b0(a3->unk00, 0, count - 1, flagZero);

        lastPlane = (char*)plane;
        hkpMoppDefaultSplitter_findBestSplitPosition((char*)a1, (char*)node, (char*)plane, (char*)a3, nodeSlot, a5);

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
        void* evaluator = a1->unk50;
        char* plane = (char*)&((Struct_1411298a0_a2_el*)a1->unk68)[axis];
        char* nodeSlot = (char*)&((Struct_1411298a0_a4_el*)(((Struct_1411298a0_node*)node)->unk10))[axis];
        (*(void(__fastcall**)(void*, char*, intptr_t, void*, int, char*, char*))(*(char**)evaluator + 0x38))(
            evaluator, plane, axis, a3->unk00, a3->unk08, nodeSlot, nodeSlot + 4);
    }

    i = 3;
    if (a1->unk60 > 3) {
        unsigned char flagThree = i;
        intptr_t offset = 0x60;
        do {
            Struct_1411298a0_plane* plane = (Struct_1411298a0_plane*)((char*)a1->unk68 + offset);
            if (node->unk78 < plane->unk10)
                break;

            void* evaluator = a1->unk50;
            (*(void(__fastcall**)(void*, char*, intptr_t, void*, int, char**, char*))(*(char**)evaluator + 0x30))(
                evaluator, (char*)plane, (unsigned int)i, a3->unk00, a3->unk08, &v31_ptr, (char*)&v31_ptr + 4);

            int count = a3->unk08;
            if (count > 1)
                hkAlgorithm_quickSortRecursive_2a7b0(a3->unk00, 0, count - 1, flagThree);

            lastPlane = (char*)plane;
            hkpMoppDefaultSplitter_findBestSplitPosition((char*)a1, (char*)node, (char*)plane, (char*)a3, &v31_ptr, a5);

            int nextI = i + 1;
            offset += 0x20;
            i = nextI;
        } while (i < a1->unk60);
    }

    hkpMoppDefaultSplitter_calculateMaxMinId(a1, (unsigned int**)a3, (unsigned int*)node);

    {
        Struct_1411298a0_chosenPlane* chosenPlane = (Struct_1411298a0_chosenPlane*)node->unk68;
        if (lastPlane != (char*)chosenPlane) {
            void* evaluator = a1->unk50;
            (*(void(__fastcall**)(void*, char*, uintptr_t, void*, int, char**, int*))(*(char**)evaluator + 0x30))(
                evaluator, (char*)chosenPlane, chosenPlane->unk14, a3->unk00, a3->unk08, &lastPlane, &i);
        }
    }

    {
        int depth = a5;
        hkpMoppDefaultSplitter_partitionPrimitives((char*)a1, (char*)a3, (char*)node, depth, leftSet, rightSet);
        ++depth;
        node->unk88 = sub_1411298a0(a1, node, (Struct_1411298a0_a3*)rightSet, 1, depth);
        Struct_1411297d0* leftChild = sub_1411298a0(a1, node, (Struct_1411298a0_a3*)leftSet, 0, depth);
        node->unk80 = leftChild;
        if (node->unk88 != nullptr && leftChild != nullptr)
            return node;
    }

error_cleanup:
    node->unk00 = a1->unk20;
    ++a1->unk28;
    a1->unk20 = node;
    return nullptr;
}
