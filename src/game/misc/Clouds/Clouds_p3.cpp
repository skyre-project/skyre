// Clouds: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Clouds.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with Clouds.cpp.
#include "types/Struct_14040e8b0.h"
#include <intrin.h>
#include "types/Clouds.h"
#include "types/NiRefObject.h"
#include "types/TESTexture.h"
#include "types/MemoryManager.h"
#include "types/TESWeather.h"
#include "types/Struct_14040d030.h"
#include "types/Sky.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_14040cce0_x40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14040cce0_x40 {
    unsigned char _pad_0[0x128];
    char* shaderProperty;  // 128  src: GUESS (low)
};
}

namespace {
// Struct_14040cdc0_slot: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14040cdc0_slot {
    unsigned char _pad_0[0xF4];
    unsigned int shapeFlags;  // F4  src: GUESS (low)
    unsigned char _pad_F8[0x30];
    char* shaderProperty;  // 128  src: GUESS (medium)
};
}

namespace {
// Struct_14040cc30_assignTex_dstBlock: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14040cc30_assignTex_dstBlock {
    unsigned char _pad_0[0x98];
    char* tex;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_14040cc30_assignTex_dstBlock) == 0xA0, "Struct_14040cc30_assignTex_dstBlock layout");
}

namespace {
// Struct_14040cdc0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14040cdc0_node {
    unsigned char _pad_0[0x8];
    char* texturePath;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14040cdc0_node) == 0x10, "Struct_14040cdc0_node layout");
}

namespace {
// Struct_14040cdc0_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14040cdc0_blk {
    unsigned char _pad_0[0xB0];
    unsigned char textureName[0x8];           // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unkB8;                 // B8
};
static_assert(sizeof(Struct_14040cdc0_blk) == 0xBC, "Struct_14040cdc0_blk layout");
}

namespace {
// Struct_14040d030_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14040d030_node {
    unsigned char _pad_0[0x8];
    unsigned char entries[0xF8];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* next;                       // 100  src: GUESS (medium)
};
static_assert(sizeof(Struct_14040d030_node) == 0x108, "Struct_14040d030_node layout");
}

namespace {
// Struct_14040d030_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14040d030_state {
    unsigned char _pad_0[0x20];
    unsigned char cloudTextures[0x640];         // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESWeather)
    unsigned int cloudLayerDisabledBits;                // 660  src: GUESS (low) (field of TESWeather)
};
static_assert(sizeof(Struct_14040d030_state) == 0x664, "Struct_14040d030_state layout");
}

namespace {
// Struct_14040cc30_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14040cc30_node {
    unsigned char _pad_0[0x98];
    void* texture;  // 98  src: GUESS (medium)
    unsigned char _pad_A0[0x10];
    unsigned char textureName[0x8];  // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14040cc30_node) == 0xB8, "Struct_14040cc30_node layout");
}

namespace {
// Struct_14040cce0_subRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14040cce0_subRef {
    void* unk00;                        // 00
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14040cce0_subRef) == 0x10, "Struct_14040cce0_subRef layout");
}

extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" char DAT_14331d820[];
namespace {
// Struct_14040cce0_sub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14040cce0_sub {
    unsigned char _pad_0[0xA0];
    void* subRef;  // A0  src: GUESS (low)
    unsigned char _pad_A8[0x10];
    unsigned int unkB8;  // B8
    unsigned char _pad_BC[0x4];
};
static_assert(sizeof(Struct_14040cce0_sub) == 0xC0, "Struct_14040cce0_sub layout");
}
extern "C" void ReleasePooledNodeRef(NiRefObject*);  // 14024dc20
extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_143336440;
extern "C" unsigned int BSFixedString_length(char* const* self);  // 140eb1380
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* BSString_Append_497e0(void* self, const char* src);  // 1401497e0
extern "C" unsigned long long BSShaderManager_GetTexture(const char* name, char a2, void** out, char a4);  // 1414ec0a0
struct BSStringPool__Entry;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
namespace {
struct Str {
    char* data;
    unsigned short len;
    unsigned short cap;
};

inline void assignTex(Struct_14040cc30_assignTex_dstBlock* dstBlock, char* tex) {
    char* old = dstBlock->tex;
    if (old == tex) return;
    if (tex) _InterlockedIncrement((volatile long*)&((NiRefObject*)tex)->_refCount);
    dstBlock->tex = tex;
    if (old && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)old)->_refCount, -1) == 1)
        ((NiRefObject*)old)->DeleteThis();
}
}
typedef unsigned long long u64;
extern "C" int DAT_14369a278;
extern "C" char DAT_14219ddf9;
extern "C" void* DAT_14219d768;
extern "C" int DAT_14219deb8;
extern "C" char DAT_14219d180[];
extern "C" void DestroyDefaultObjectManagerAtExit(void);  // 14173c080
extern "C" void* BGSDefaultObjectManager_ctor(void** self);  // 14031b830
extern "C" void AllocateFromScrapHeap(char* a, char* b);  // 140ce3f70
extern "C" long long* BSFixedString_ctor_b1090(long long* dst, long long* src);  // 140eb1090
extern "C" u64* BSFixedString_write(u64* self, const char* str);  // 140eb1120
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
namespace {
struct StrTmp {
    u64 v;
    StrTmp() {}
    ~StrTmp() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}

// sub_14040cc30  name: Clouds::RemoveTextures  // src: LE_MAP (?RemoveTextures@Clouds@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void Clouds::RemoveTextures() {
    SKD_FN(14040cc30);
    int idx = 0;  // src: GUESS (high)
    if (this->numLayers) {
        char** layer = (char**)this->clouds;  // src: GUESS (medium)
        do {
            if (*layer) {
                Struct_14040cc30_node* node = (Struct_14040cc30_node*)*(char**)(*layer + 0x128);  // src: GUESS (low)
                // Drop the node's refcounted ref at +0x98 before resetting the name at +0xB0.
                NiRefObject* refCount = (NiRefObject*)node->texture;  // src: GUESS (medium)
                if (refCount) {
                    node->texture = 0;
                    if (_InterlockedExchangeAdd((volatile long*)&refCount->_refCount, -1) == 1)
                        refCount->DeleteThis();
                }
                BSFixedString_assign_b11e0((char**)&node->textureName, (char**)g_EmptyFS);
            }
            ++idx;
            layer++;
        } while (idx < this->numLayers);
    }
}

// sub_14040cce0  name: Clouds::ClearTransTextures  // src: LE_MAP (?ClearTransTextures@Clouds@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14040cce0: for each slot i < count (u16 at self+0x510): clear self+0x110+8i (release an object ref) and clear the paired
// sub-object's +0xa0 ref and +0xb8 field reached through self+0x10+8i.
void Clouds::ClearTransTextures() {
    SKD_FN(14040cce0);
    int i = 0;  // src: GUESS (high)
    if (this->numLayers != 0) {
        // slot walks transTexture[i]; slot[-0x20] is unk110[i], slot[-0x40] is clouds[i]
        void** slot = (void**)this->transTexture;  // src: GUESS (medium)
        do {
            if (slot[-0x20] != 0) {
                NiRefObject* unkRef = (NiRefObject*)(slot[-0x20]);  // src: GUESS (medium)
                slot[-0x20] = 0;
                ReleasePooledNodeRef(unkRef);
            }
            Struct_14040cce0_subRef* transTex = (Struct_14040cce0_subRef*)*slot;  // src: GUESS (medium)
            if (transTex != 0) {
                *slot = 0;
                volatile long* refCount = (volatile long*)&transTex->refCount;  // src: GUESS (medium)
                long refOld = _InterlockedExchangeAdd(refCount, -1);  // src: GUESS (low)
                if ((int)refOld == 1) {
                    ((NiRefObject*)transTex)->DeleteThis();  // class: GUESS (confidence: high) (read, not recorded)
                }
            }
            if (slot[-0x40] != 0) {
                Struct_14040cce0_sub* sub = (Struct_14040cce0_sub*)((Struct_14040cce0_x40*)(slot[-0x40]))->shaderProperty;  // src: GUESS (low)
                Struct_14040cce0_subRef* subRef = (Struct_14040cce0_subRef*)sub->subRef;  // src: GUESS (low)
                if (subRef != 0) {
                    sub->subRef = 0;
                    volatile long* subCount = (volatile long*)&subRef->refCount;  // src: GUESS (low)
                    long subOld = _InterlockedExchangeAdd(subCount, -1);  // src: GUESS (low)
                    if ((int)subOld == 1) {
                        ((NiRefObject*)subRef)->DeleteThis();  // class: GUESS (confidence: high) (read, not recorded)
                    }
                }
                sub->unkB8 = 0;
            }
            i = i + 1;
            slot = slot + 1;
        } while (i < (int)(unsigned int)this->numLayers);
    }
}

// sub_14040cdc0  name: Clouds::SetBaseTexturesFromWeather  // src: LE_MAP (?SetBaseTexturesFromWeather@Clouds@@QAEXABVTESWeather@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14040cdc0 -- Clouds: per layer (count u16 at +0x510; layer shape ptr at a1+0x10+8*i, its property block at
// shape+0x128), either assign the default texture (DAT_143336440) when bit i of a2+0x660 is set, or build the
// layer's texture path from the node name (a2+0x20+0x10*i), load the texture and store it (+0x98) with its
// fixed-string name (+0xb0), clearing the "default" flag (bit 0 of +0xf4).
void Clouds::SetBaseTexturesFromWeather(TESWeather* weather /* src: GUESS (medium) */) {
    SKD_FN(14040cdc0);
    int idx = 0;  // src: GUESS (medium)
    if (!(this->numLayers > 0)) return;

    unsigned bit = 1;  // src: GUESS (high)
    char** slot = (char**)this->clouds;  // src: GUESS (medium)
    Struct_14040cdc0_node* node = (Struct_14040cdc0_node*)weather->cloudTextures;  // src: GUESS (medium)
    do {
        Struct_14040cdc0_blk* blk = (Struct_14040cdc0_blk*)((Struct_14040cdc0_slot*)(*slot))->shaderProperty;  // src: GUESS (medium)
        if (weather->cloudLayerDisabledBits & bit) {
            assignTex((Struct_14040cc30_assignTex_dstBlock*)blk, g_pNiSourceTexture_11);
            ((Struct_14040cdc0_slot*)(*slot))->shapeFlags |= 1u;
        } else {
            Str s;  // src: GUESS (medium)
            s.data = nullptr;
            s.len = 0;
            s.cap = 0;
            char* data = nullptr;  // src: GUESS (medium)
            if (node) {
                if (BSFixedString_length((char* const*)&node->texturePath)) {
                    const char* nm = ((TESTexture*)node)->GetDefaultPath();  // src: GUESS (medium)
                    BSString_Set_0d710(&s, nm, 0);
                    BSString_Append_497e0(&s, node->texturePath);
                    data = s.data;
                    NiRefObject* tex = nullptr;  // src: GUESS (medium)
                    BSShaderManager_GetTexture(data ? data : str_Empty_19, 1, (void**)&tex, 0);
                    if (tex) {
                        assignTex((Struct_14040cc30_assignTex_dstBlock*)blk, (char*)tex);
                        char* tmp;  // src: GUESS (low)
                        BSFixedString_assign_b11e0((char**)&blk->textureName, BSFixedString_ctor_b0f90(&tmp, s.data ? s.data : str_Empty_19));
                        BSFixedString_Release((clib::BSFixedString*)&tmp);
                        blk->unkB8 = 0;
                    }
                    if (tex) {
                        if (_InterlockedExchangeAdd((volatile long*)&tex->_refCount, -1) == 1)
                            tex->DeleteThis();
                    }
                    data = s.data;
                }
            }
            ((Struct_14040cdc0_slot*)(*slot))->shapeFlags &= ~1u;
            if (data) {
                if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(data, false);
                s.data = nullptr;
            }
        }
        ++idx;
        bit = (bit << 1) | (bit >> 31);
        ++node;
        ++slot;
    } while (idx < (int)this->numLayers);
}

// sub_14040d030  name: Clouds::CollectTexturePaths  // src: GUESS (confidence: high) (Loops over Clouds layers, appends each layer's name string to outList; caller is Sky::CollectTexture)
// Lazy-init TLS guard, then iterates a 0x10-stride slot table building 0x108-byte list nodes into a3.
void Clouds::CollectTexturePaths(Sky* sky /* src: GUESS (high) */, Struct_14040d030* outList /* src: GUESS (low) */) {
    SKD_FN(14040d030);
    Struct_14040d030_state* state = (Struct_14040d030_state*)sky->currentWeather;  // src: GUESS (medium) current weather record
    if (state)
        goto LABEL_5;
    {
        ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low) thread-local storage block
        if (Papyrus_ObjectReference_Say_guard > tls->initThreadEpoch) {
            crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
            if (Papyrus_ObjectReference_Say_guard == -1) {
                BGSDefaultObjectManager_ctor((void**)g_BGSDefaultObjectManager);
                crt_atexit(DestroyDefaultObjectManagerAtExit);
                crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
            }
        }
    }
    if (g_Clouds_CollectTexturePaths_flag) {
        state = (Struct_14040d030_state*)g_Clouds_CollectTexturePaths_ptr;
        if (state) {
        LABEL_5:
            unsigned layerIdx = 0;  // src: GUESS (medium) loop counter
            if (this->numLayers) {
                unsigned layerBit = 1;  // src: GUESS (medium) one-hot mask of current layer
                Struct_14040cdc0_node* slot = (Struct_14040cdc0_node*)&state->cloudTextures;  // src: GUESS (medium) 0x10-stride slot table entry
                do {
                    if ((layerBit & state->cloudLayerDisabledBits) == 0 && slot &&
                        (unsigned)((long long (*)(char* const* self))BSFixedString_length)((char* const*)&slot->texturePath)) {
                        void* name = (void*)((TESTexture*)slot)->GetDefaultPath();  // src: GUESS (low) slot name
                        StrTmp tmpStr;  // src: GUESS (medium) temporary string
                        BSFixedString_ctor_b0f90((char**)&tmpStr, (const char*)name);
                        BSFixedString_write((u64*)&tmpStr, slot->texturePath);
                        Struct_14040e8b0* head = (Struct_14040e8b0*)*(char**)&outList->lastBlock;  // src: GUESS (low) list head
                        void** tail = (void**)&outList->nextSlot;  // src: GUESS (low) list tail slot
                        Struct_14040d030_node* node;  // src: GUESS (low) list node
                        if (!head || (node = (Struct_14040d030_node*)*tail, (char*)*tail == (char*)&head->nodesEnd)) {
                            node = (Struct_14040d030_node*)*(char**)&outList->freeBlocks;
                            if (node)
                                outList->freeBlocks = node->next;
                            else
                                node = (Struct_14040d030_node*)((char* (*)(char*, unsigned))AllocateFromScrapHeap)((char*)outList, 0x108);
                            node->next = 0;
                            *(char**)outList->tailLink = (char*)node;
                            outList->tailLink = &node->next;
                            *(char**)&outList->lastBlock = (char*)node;
                            *tail = node;
                            if (!outList->firstBlock)
                                *(char**)&outList->firstBlock = (char*)node;
                        }
                        *tail = &node->entries;
                        ++*(int*)&outList->count;
                        BSFixedString_ctor_b1090((long long*)node, (long long*)&tmpStr);
                    }
                    ++layerIdx;
                    layerBit = (layerBit << 1) | (layerBit >> 31);
                    ++slot;
                } while (layerIdx < this->numLayers);
            }
        }
    }
}
