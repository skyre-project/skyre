// name: LocalMapCamera::RenderGridCells  // src: GUESS (confidence: medium) (iterates grid cells, culls four directional cell root nodes via BSCullingProcess::Process)
// sub_1402492f0: iterates grid cells and runs sub_14152b740 on directional cell nodes
#include "types/NiRefObject.h"
#include "types/GridCellArray.h"
#include "types/NiNode.h"
#include "types/TESObjectCELL.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
struct GridCellArray;

namespace {
// Struct_1402492f0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402492f0_unk00 {
    unsigned char _pad_0[0x302B8];
    void* unk302B8;  // 302B8
    unsigned char _pad_302C0[0x8];
    void* unk302C8;  // 302C8
};
static_assert(sizeof(Struct_1402492f0_unk00) == 0x302D0, "Struct_1402492f0_unk00 layout");
}

namespace {
// Struct_1402492f0_renderState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402492f0_renderState {
    Struct_1402492f0_unk00* cullingProcess;      // 00  src: GUESS (low)
    char unk08;                         // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1402492f0_renderState) == 0x10, "Struct_1402492f0_renderState layout");
}

extern "C" unsigned long long GridCellArray_Get(GridCellArray* a, void* b, void* c);  // 140227120
extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL* cell);  // 1402be360
extern "C" void* BSCullingProcess_CullingContext_ctor(void* ctx);  // 14152b6d0
extern "C" void BSCullingProcess_Process_2b740(void* ctx, int mode, unsigned int a3);  // 14152b740

extern "C" __m128i xmmword_141806530;

namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
    unsigned char _pad_C[0xE8];
    uint32_t unkF4;  // F4
};

struct NiPtr {
    RefObj* p;

    __forceinline NiPtr() {}

    __forceinline ~NiPtr() {
        RefObj* old = p;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((NiRefObject*)old)->DeleteThis();
        }
    }

    __forceinline void set(RefObj* rhs) {
        RefObj* old = p;
        if (old != rhs) {
            if (rhs) {
                _InterlockedIncrement(&rhs->refCount);
            }
            p = rhs;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();
            }
        }
    }
};

struct RenderCtxBase {
    __forceinline RenderCtxBase() {
        BSCullingProcess_CullingContext_ctor(this);
    }
};

struct RenderCtx : RenderCtxBase {
    NiPtr m_00;
    NiPtr m_08;
    NiPtr m_10;
    char pad_18[0x28];
    NiPtr m_40;
    char pad_48[0x8];
    int m_50;
    char pad_54[0xC];
    char m_60;
    char pad_61[0x7];
};

}  // namespace

extern "C" int sub_1402492f0(GridCellArray* grid /* src: GUESS (low) */, Struct_1402492f0_renderState* renderState /* src: GUESS (low) */, char* skipCell /* src: GUESS (low) */) {
    unsigned int gridX = 0;  // src: GUESS (medium)
    unsigned int gridCount = grid->length;  // src: GUESS (medium)
    if (gridCount) {
        unsigned int curCount;
        do {
            unsigned int gridY = 0;  // src: GUESS (medium)
            curCount = gridCount;
            if (gridCount) {
                do {
                    TESObjectCELL* cell = (TESObjectCELL*)(*(char**)GridCellArray_Get(grid, (char*)(uintptr_t)gridX, (char*)(uintptr_t)gridY));  // src: GUESS (medium)
                    if (cell && cell->cellState == 7) {
                        if (!skipCell) {
                            goto process_cell;
                        }
                        if (skipCell == (char*)cell) {
                            skipCell = nullptr;
                        process_cell:
                            __m128i dirs = _mm_load_si128(&xmmword_141806530);  // src: GUESS (medium)
                            unsigned int* pDir = (unsigned int*)&dirs;  // src: GUESS (medium)
                            u64 rem = 4;  // src: GUESS (medium)
                            do {
                                unsigned int dirIdx = *pDir;  // src: GUESS (medium)
                                if (dirIdx != 2 || renderState->unk08 != 0) {
                                    NiNode* rootNode = TESObjectCELL_Get3D(cell);  // src: GUESS (medium)
                                    RefObj* node;
                                    if (rootNode && dirIdx < rootNode->children.size) {
                                        node = *(RefObj**)((char*)rootNode->children.data + 8 * (uintptr_t)dirIdx);
                                    } else {
                                        node = nullptr;
                                    }
                                    if (node) {
                                        uint8_t savedFlag = *((uint8_t*)node + 0xF4) & 1;  // src: GUESS (medium)
                                        node->unkF4 &= ~1u;
                                        {
                                            RenderCtx ctx;
                                            ctx.m_00.set((RefObj*)renderState->cullingProcess->unk302C8);
                                            ctx.m_50 = 3;
                                            ctx.m_40.set(node);
                                            ctx.m_60 = 0;
                                            ctx.m_10.set((RefObj*)renderState->cullingProcess->unk302B8);
                                            BSCullingProcess_Process_2b740(&ctx, 0, 0);
                                            if (savedFlag) {
                                                node->unkF4 |= 1u;
                                            } else {
                                                node->unkF4 &= ~1u;
                                            }
                                        }
                                    }
                                }
                                ++pDir;
                                --rem;
                            } while (rem);
                        }
                    }
                    ++gridY;
                    curCount = grid->length;
                } while (gridY < curCount);
            }
            ++gridX;
            gridCount = curCount;
        } while (gridX < curCount);
    }
    return 1;
}
