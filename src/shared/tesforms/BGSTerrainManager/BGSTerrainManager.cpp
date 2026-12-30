// BGSTerrainManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSTerrainManager.h
#include "types/BGSDistantTreeBlock.h"
#include "types/BGSTerrainNode.h"
#include "types/BSResource__IEntryDB.h"
#include "types/Struct_140518930.h"
#include "types/TESWorldSpace.h"
#include "types/Struct_140517800.h"
#include "types/TESObjectCELL.h"
#include "types/TESForm.h"
#include "types/BGSTerrainManager.h"
#include "types/NiNode.h"
#include "types/PlayerCharacter.h"
#include "types/TES.h"
#include "types/PlayerCamera.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/TESDataHandler.h"
#include "types/InterfaceStrings.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
#include "types/NiRefObject.h"
#include "types/SpatialQuadNode.h"
#include <new>
#include <stddef.h>
#include "types/BSCullingProcess.h"
#include "types/NiCamera.h"
#include "types/Struct_140516c90.h"
#include "types/BSSceneGraph.h"
#include <math.h>
#include "types/SceneGraph.h"

namespace {
// Struct_1405160c0_DAT_143203520: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405160c0_DAT_143203520 {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (low) (field of NiNode)
};
static_assert(sizeof(Struct_1405160c0_DAT_143203520) == 0xF8, "Struct_1405160c0_DAT_143203520 layout");
}

namespace {
// Struct_140517420_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140517420_self {
    unsigned char _pad_0[0x40];
    unsigned int nodeState;  // 40  src: GUESS (low) (field of BGSTerrainNode)
};
static_assert(sizeof(Struct_140517420_self) == 0x44, "Struct_140517420_self layout");
}

// Opaque_140517420_terrainBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140517420_terrainBlock;
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" __int64 BGSDistantObjectBlock_SetMapMode(char a1);  // 140505920
extern "C" long long BGSTerrainChunk_AttachWater(char self, long long a2);  // 1405115e0
extern "C" long long BGSTerrainChunk_SetMapMode(char a1);  // 140511630
extern "C" void BGSTerrainChunk_AllocateStaticData();  // 140511810
extern "C" long long BGSTerrainManager_RunUpdate(void* self, void* a2, void* a3, TESObjectCELL* a4, unsigned char index);  // 140517420
extern "C" unsigned int BSRecursiveLock_Unlock_17560(char* lock);  // 140517560
extern "C" void BGSTerrainNode_Update(Struct_140517800* self, void* visitCtx, TESObjectCELL* filter, unsigned int mask);  // 140517aa0
extern "C" void BGSTerrainNode_CheckIntersectsLoadedRange(void* self);  // 140518930
extern "C" long long BGSTerrainNode_LeaveMapMode(char* self);  // 140519530
extern "C" void BGSTerrainNode_RefreshSettings();  // 140519a80
extern "C" void BGSTerrainUpdateManager_ProcessUpdates(char* self);  // 14051b560
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
struct Struct_141169d20;
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" bool UI_GetMenuOpen_69530(char* self, Struct_141169d20* lookupKey);  // 141169530
extern "C" void BSShaderManager_SetLoadedRange(int* a1);  // 1414ecb20
extern "C" float DAT_1418e2960;
extern "C" unsigned int DAT_1420b3330;
extern "C" unsigned char DAT_1420b3368;
extern "C" unsigned char DAT_1420b3378;
extern "C" float DAT_1420b33c0;
extern "C" TESDataHandler* DAT_14219ded8;  // class: TESDataHandler (te: singleton (methods retail calls on it))
extern "C" char* DAT_14219e5c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" unsigned int DAT_1431f4de4;
extern "C" unsigned int DAT_1431f4df8;
extern "C" unsigned char DAT_143203341;
extern "C" unsigned char DAT_143203342;
extern "C" char* DAT_143203348;
extern "C" char* DAT_143203350;
extern "C" void** DAT_143203520;
extern "C" NiNode* DAT_143203538;
extern "C" NiNode* DAT_143203540;
extern "C" unsigned int DAT_143203568;
extern "C" volatile long DAT_14320356c;
extern "C" TES* DAT_1432303b8;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned char DAT_14332e440;
namespace {
struct Pair8 {
    float f;
    unsigned int u;
};
}
extern "C" void* DAT_1431fd0e8;
extern "C" void* DAT_1431f4e38;
extern "C" void* DAT_1431eeb80;
extern "C" unsigned long long TES_GetWorldSpace(char* a);  // 1401a2610
extern "C" BGSTerrainManager* TESWorldSpace_GetTerrainManager(TESWorldSpace* a);  // 14030db20
namespace {
// Struct_140516e40_DAT_143203350: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140516e40_DAT_143203350 {
    unsigned char _pad_0[0x10];
    int pendingCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140516e40_DAT_143203350) == 0x14, "Struct_140516e40_DAT_143203350 layout");
}
extern "C" long long BGSTerrainNode_SetMapMode(void*);  // 140519350
namespace {
// Struct_140517380_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BGSTerrainManager at the same offsets
struct Struct_140517380_self {
    unsigned char _pad_0[0xAC];
    unsigned int unkAC;                 // AC
    void* childNodeBufferStart;         // B0  // src: FO4_PDB (confidence: high) (BGSTerrainManager::pChildNodeBufferStart)
    unsigned long long childNodeBufferCurr;           // B8
    unsigned long long childNodeBufferEnd;           // C0
};
static_assert(sizeof(Struct_140517380_self) == 0xC8, "Struct_140517380_self layout");
}
extern "C" void BGSTerrainNode_dtor(char* p);  // 140517800
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_1420b33f0;
extern "C" float DAT_1420b3408;
extern "C" float DAT_1420b3420;
extern "C" float DAT_1420b3438;
extern "C" float DAT_1420b33d8;
extern "C" int DAT_1420b3468;
extern "C" int DAT_1420b3480;
extern "C" int DAT_142079eb0;
extern "C" int DAT_14207b628;
extern "C" float DAT_143203570;
extern "C" float DAT_143203574;
extern "C" float DAT_143203578;
extern "C" float DAT_14320357c;
extern "C" float DAT_143203580;
extern "C" int DAT_143203584;
extern "C" int DAT_143203588;
extern "C" int DAT_14320358c;
extern "C" int DAT_143203590;
extern "C" void* DAT_143203548;
extern "C" void* DAT_143203550;
extern "C" void* DAT_143203558;
extern "C" void* DAT_143203560;
namespace {
struct Node {
    void** vtbl;
    volatile long refCount;
    char pad[0x11c];

    static void* operator new(size_t sz);
    static void operator delete(void*, size_t) noexcept {}
};
}
extern "C" SpatialQuadNode* BGSTerrainNode_ctor(void* mem, void* owner, void* parent, unsigned int x, unsigned short y, unsigned int size);  // 1405175a0
extern "C" char* BGSTerrainUtils_ReadSettingsFile(char* a1, const char* a2);  // 14051cd40
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" float BSFixedString_Release(void*);  // 140eb1100
extern "C" Node* NiNode_Ctor(Node* self, unsigned short n);  // 140ee1940
extern "C" void NiObjectNET_SetName(void* a, char** b);  // 140eeac80
extern "C" char* DAT_143203530;
extern "C" const char DAT_1418e2950[];
extern "C" const char str_1418e2954[];
extern "C" const char DAT_1418e2958[];
extern "C" const char str_1418e295c[];
extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;
namespace {

__forceinline void* MMAlloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

void* Node::operator new(size_t sz) {
    return MMAlloc(sz);
}

struct SubA {
    char pad[0x10];
    __forceinline SubA() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~SubA() {}
};

struct SubB {
    char pad[0x08];
    __forceinline SubB() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~SubB() {}
};

struct Pair18 {
    SubA a;
    SubB b;
    __forceinline Pair18() {}
    __forceinline ~Pair18() {}
};

struct Pair18Heap {
    void* p0;
    void* p1;
    void* p2;
    __forceinline Pair18Heap() : p0(nullptr), p1(nullptr), p2(nullptr) {
        new (this) Pair18();
    }
    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void*, size_t) noexcept {}
};

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~FixedStr() { BSFixedString_Release(&data); }
};

struct TagScope {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope(unsigned int tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct QuadNode {
    char data[0x50];
    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void*, size_t) noexcept {}
};

struct ParsedInfo {
    uint8_t valid;
    uint8_t pad1;
    uint16_t w1;
    uint16_t w2;
    uint16_t pad2;
    uint32_t d1;
    uint32_t d2;
    uint32_t d3;
};

__forceinline Node* AllocNode() {
    Node* mem = (Node*)MMAlloc(0x128);
    if (mem)
        return NiNode_Ctor(mem, 0);
    return nullptr;
}

__forceinline void AttachChild(void* parent, void* child) {
    ((NiNode*)parent)->AttachChild((NiAVObject*)child, true);  // class: GUESS (confidence: medium) (read, not recorded)
}

struct MainObj {
    uint8_t f00;
    uint8_t pad01[7];
    void* f08;
    void* f10;
    uint16_t f18;
    uint16_t f1a;
    uint32_t f1c;
    uint32_t f20;
    uint32_t f24;
    uint32_t f28;
    uint32_t f2c;
    uint32_t f30;
    uint8_t f34;
    uint8_t f35;
    uint8_t f36;
    uint8_t pad37[0x21];
    uint8_t f58;
    uint8_t pad59[7];
    Pair18 f60;
    uint32_t f78;
    uint32_t pad7c;
    Pair18 f80;
    uint64_t f98;
    uint8_t fa0;
    uint8_t pada1[0xb];
    uint32_t fac;
    void* fb0;
    void* fb8;
    void* fc0;
    uint32_t fc8;
    uint8_t fcc;

    __forceinline MainObj(void* source /* src: GUESS (medium) */)
        : f00(0),
          f30(0),
          f35(0),
          f58(0),
          f60(),
          f78(0),
          f80(),
          f98(0),
          fac(0),
          fb0(nullptr),
          fb8(nullptr),
          fc0(nullptr),
          fc8(0),
          fcc(0) {
        TagScope tagScope(0x55);
        ((void (*)())BGSTerrainNode_RefreshSettings)();
        f36 = 0;
        fa0 = 0;
        f08 = source;

        // virtual slot 0x190 on source returns a config string
        const char* configStr = ((TESForm*)source)->GetFormEditorID();  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
        ParsedInfo parsed;  // src: GUESS (medium)
        BGSTerrainUtils_ReadSettingsFile((char*)&parsed, configStr);

        uint32_t limit = parsed.d2;  // src: GUESS (low)
        f20 = limit;
        f1c = parsed.d3;
        uint32_t cur = parsed.d1;  // src: GUESS (low)
        f24 = cur;
        f18 = parsed.w1;
        f1a = parsed.w2;
        f28 = 4;
        f2c = 4;

        if (parsed.valid) {
            uint32_t step = 4;  // src: GUESS (low)
            uint32_t count = 1;  // src: GUESS (low)
            for (; cur > limit; cur >>= 1) {
                count += step;
                step <<= 2;
            }
            fac = count;
            size_t bytes = count * 0x50;
            char* block = (char*)MMAlloc(bytes);  // src: GUESS (medium)
            fb0 = block;
            fb8 = block + 0x50;
            fc0 = block + bytes;
            if (block) {
                f10 = BGSTerrainNode_ctor(block, this, nullptr, parsed.w1, parsed.w2, parsed.d1);
                f36 = 1;
            } else {
                void* single = MMAlloc(0x50);  // src: GUESS (medium)
                if (single)
                    f10 = BGSTerrainNode_ctor(single, this, nullptr, parsed.w1, parsed.w2, parsed.d1);
                else
                    f10 = nullptr;
                f36 = 1;
            }
        } else {
            f10 = nullptr;
        }

        NiNode* terrainRoot = (NiNode*)BGSTerrainManager_spLODRoot;  // src: GUESS (medium)
        if (!terrainRoot) {
            terrainRoot = (NiNode*)((char*)g_tes->lodLandRoot);
            if (terrainRoot) {
                _InterlockedIncrement((volatile long*)&terrainRoot->_refCount);
                BGSTerrainManager_spLODRoot = (char*)terrainRoot;
                terrainRoot->flags |= 0x800u;
                terrainRoot->worldBound.radius = 1.0f;
                char* rootChild = (char*)((NiNode*)BGSTerrainManager_spLODRoot)->parent;  // src: GUESS (medium)
                ((NiNode*)rootChild)->flags |= 0x800u;
                ((NiNode*)rootChild)->worldBound.radius = 1.0f;
            }
        } else {
            terrainRoot->flags |= 0x800u;
            terrainRoot->worldBound.radius = 1.0f;
            char* rootChild = (char*)((NiNode*)BGSTerrainManager_spLODRoot)->parent;  // src: GUESS (medium)
            ((NiNode*)rootChild)->flags |= 0x800u;
            ((NiNode*)rootChild)->worldBound.radius = 1.0f;
        }

        f34 = 0;

        if (!(*(Node**)&g_pNiNode_2) && BGSTerrainManager_spLODRoot) {
            Node* n0 = AllocNode();
            Node* cur0 = (*(Node**)&g_pNiNode_2);
            if (cur0 != n0) {
                Node* old0 = cur0;
                if (n0)
                    _InterlockedIncrement(&n0->refCount);
                cur0 = n0;
                (*(Node**)&g_pNiNode_2) = n0;
                if (old0) {
                    if (_InterlockedExchangeAdd(&old0->refCount, -1) == 1)
                        ((NiRefObject*)old0)->DeleteThis();
                    cur0 = (*(Node**)&g_pNiNode_2);
                }
            }
            AttachChild(BGSTerrainManager_spLODRoot, cur0);

            Node** slot = &(*(Node**)&g_pNiNode_3);
            int64_t rem = 4;
            do {
                Node* ni = AllocNode();
                Node* oldi = *slot;
                if (oldi != ni) {
                    if (ni)
                        _InterlockedIncrement(&ni->refCount);
                    *slot = ni;
                    if (oldi && _InterlockedExchangeAdd(&oldi->refCount, -1) == 1)
                        ((NiRefObject*)oldi)->DeleteThis();
                }
                AttachChild((*(Node**)&g_pNiNode_2), *slot);
                ++slot;
                --rem;
            } while (rem);

            {
                FixedStr s0(str_4_2);
                NiObjectNET_SetName((*(Node**)&g_pNiNode_3), &s0.data);
            }
            {
                FixedStr s1(str_8_2);
                NiObjectNET_SetName((*(Node**)&g_BGSTerrainManager_pNode), &s1.data);
            }
            {
                FixedStr s2(str_16_2);
                NiObjectNET_SetName((*(Node**)&g_BGSTerrainManager_pNode_2), &s2.data);
            }
            {
                FixedStr s3(str_32_2);
                NiObjectNET_SetName((*(Node**)&g_pNiNode_4), &s3.data);
            }

            Node* nLast = AllocNode();
            Node* curLast = (*(Node**)&BGSTerrainManager_spLODObjectRoot);
            if (curLast != nLast) {
                Node* oldLast = curLast;
                if (nLast)
                    _InterlockedIncrement(&nLast->refCount);
                curLast = nLast;
                (*(Node**)&BGSTerrainManager_spLODObjectRoot) = nLast;
                if (oldLast) {
                    if (_InterlockedExchangeAdd(&oldLast->refCount, -1) == 1)
                        ((NiRefObject*)oldLast)->DeleteThis();
                    curLast = (*(Node**)&BGSTerrainManager_spLODObjectRoot);
                }
            }
            AttachChild(BGSTerrainManager_spLODRoot, curLast);
        }

        if (!(*(void**)&BGSTerrainManager_pUpdateManager)) {
            (*(void**)&BGSTerrainManager_pUpdateManager) = new Pair18Heap();
        }
    }
};

}
struct BGSTerrainManager;
extern "C" void BGSTerrainManager_UnloadAll(BGSTerrainManager* self, bool resetState, unsigned char a3);  // 1405169f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
extern "C" void operator_delete_sized(void* p, unsigned long long sz) noexcept;  // 1415a743c
// 1415a743c
namespace {
struct MemberArray {
    void* data;
    uint64_t pad08;
    uint32_t size;
    uint32_t pad14;
    uint64_t pad18;
    ~MemberArray() {
        if (data) {
            ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(&data);
    }
};

struct TargetObj {
    char pad00[0x10];
    char* field_10;
    char pad18[0x48];
    MemberArray arr60;
    MemberArray arr80;
    char padA0[0xC];
    uint32_t field_AC;
    char* begin_B0;
    char* field_B8;
    char* end_C0;

    ~TargetObj() {
        // Save the TLS tag and set it to 0x55 for the duration of teardown.
        unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (medium)
        unsigned savedTag = *tlsTag;  // src: GUESS (medium)
        *tlsTag = 0x55;

        BGSTerrainManager_UnloadAll((BGSTerrainManager*)this, true, 1);

        if ((*(void**)&BGSTerrainManager_pActiveManager) == this) {
            (*(void**)&BGSTerrainManager_pActiveManager) = nullptr;
        }

        // Free the standalone field_10 buffer if it lies outside the owned range.
        char* ownedPtr = field_10;  // src: GUESS (medium)
        char* curBegin = begin_B0;  // src: GUESS (medium)
        if ((ownedPtr < curBegin || ownedPtr >= end_C0) && ownedPtr) {
            ((char (*)(void* p))BGSTerrainNode_dtor)(ownedPtr);
            operator_delete_sized(ownedPtr, 0x50);
            curBegin = begin_B0;
        }

        if (curBegin) {
            char* curEnd = end_C0;  // src: GUESS (medium)
            do {
                ((char (*)(void* p))BGSTerrainNode_dtor)(curBegin);
                curBegin += 0x50;
            } while (curBegin < curEnd);

            char* freePtr = begin_B0;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(freePtr, false);

            field_B8 = nullptr;
            end_C0 = nullptr;
            begin_B0 = nullptr;
            field_AC = 0;
        }

        // Drop our reference on the shared object; destroy it when the count hits zero.
        void* ownedRef = (*(void**)&BGSTerrainManager_spLODRoot);  // src: GUESS (low)
        if (ownedRef) {
            (*(void**)&BGSTerrainManager_spLODRoot) = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ownedRef)->_refCount, -1) == 1) {
                ((NiRefObject*)ownedRef)->DeleteThis();
            }
        }

        *tlsTag = savedTag;
    }
};
}
struct BSCullingProcess;
struct NiCamera;
struct NiCullingProcess;
struct Proc;
extern "C" BSCullingProcess* BSCullingProcess_ctor(BSCullingProcess* p, long long flag);  // 140fed6e0
extern "C" void BSCullingProcess_dtor_ed8e0(BSCullingProcess* self);  // 140fed8e0
extern "C" void NiCullingProcess_SetFrustum(NiCullingProcess* self, void* src);  // 140f04850
extern "C" long long BGSTerrainChunk_UpdateMultiBoundVisibility(NiCamera* self, BSCullingProcess* src);  // 140511590
extern "C" long long BGSDistantObjectBlock_UpdateMultiBoundVisibility(NiCamera* self, BSCullingProcess* src);  // 1405057e0
// 1405057e0
namespace {
struct Scope {
    union {
        alignas(16) char v[0x30200];
        struct {
            char _pad_0[0x18];
            NiCamera* camera;
        };  // NiCullingProcess::camera at 18
    };  // retail object rsp0-0x30208 (room 0x30200): ctor writes to +0x301f8, dtor +0x301ec
    Scope() { BSCullingProcess_ctor((BSCullingProcess*)v, 0); }  // retail 0x140516986: edx = 0
    ~Scope() { BSCullingProcess_dtor_ed8e0((BSCullingProcess*)v); }
};
}
extern "C" void* DAT_143203528;
extern "C" unsigned int DAT_14369a278;
extern "C" void BGSDistantTreeBlock_DeallocateStaticData();  // 14050bfa0
extern "C" void sub_140511860(void* flag /* src: GUESS (low) */);
// 1415a743c
namespace {
struct TagScope_140516c90 {
    unsigned* s;
    unsigned o;
    TagScope_140516c90(unsigned* p /* src: GUESS (medium) */) : s(p), o(*p) { *p = 0x55; }
    ~TagScope_140516c90() { *s = o; }
};

__forceinline void ReleaseSlot(void** slot /* src: GUESS (medium) */) {
    void* obj = *slot;  // src: GUESS (medium) refcounted object held by the slot
    if (obj) {
        *slot = 0;
        if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)obj)->_refCount, -1) == 1)
            ((NiRefObject*)obj)->DeleteThis();
    }
}
}
extern "C" float crt_tanf(float);  // 1415a9942
extern "C" SceneGraph* DAT_143230740;
namespace {
struct FlagNode {
    char pad[0xF4];
    uint32_t flags;
};

__forceinline bool GetBit0(const FlagNode* node) {
    return (node->flags & 1) != 0;
}

__forceinline void SetBit0(FlagNode* node, bool val) {
    if (val)
        node->flags |= 1u;
    else
        node->flags &= ~1u;
}
}
namespace {
// Struct_140517290_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140517290_block {
    unsigned char _pad_0[0x140];
    unsigned char nextBlock[0x8];  // 140  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140517290_block) == 0x148, "Struct_140517290_block layout");
}
struct MemoryManager;
namespace {
// Struct_1405172e0_buffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405172e0_buffer {
    unsigned char _pad_0[0x50];
    unsigned char nextNode[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405172e0_buffer) == 0x58, "Struct_1405172e0_buffer layout");
}
// Opaque_1405172e0_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405172e0_buffer;
namespace {
// Struct_1405172e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BGSTerrainManager at the same offsets
struct Struct_1405172e0_self {
    unsigned char _pad_0[0x20];
    unsigned int minLevel;                 // 20
    unsigned int rootLevel;                 // 24
    unsigned char _pad_28[0x84];
    int level;                          // AC  src: GUESS (low)
    void* childNodeBufferStart;                        // B0
    void* childNodeBufferCurr;                        // B8
    unsigned long long childNodeBufferEnd;           // C0
};
static_assert(sizeof(Struct_1405172e0_self) == 0xC8, "Struct_1405172e0_self layout");
}
struct TES;
// Opaque_140517490_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140517490_a1;
// Opaque_140517490_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140517490_data;

// sub_1405160c0  name: BGSTerrainManager::Update  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405160c0: updates active scene/cell state, processes pending nodes, and synchronizes via spinlock
void BGSTerrainManager::Update(float* pos /* src: GUESS (low) */, unsigned int* bits /* src: GUESS (low) */) {
    SKD_FN(1405160c0);
    BGSTerrainManager* mgr /* src: GUESS (low) */ = this;
    BGSTerrainManager* const self_ = mgr;
    if ((char)mgr->mapMode != 0) {
        if (!UI_GetMenuOpen_69530(UI_pInstance, (Struct_141169d20*)&g_pInterfaceStrings->mapMenu)) {
            if ((char)mgr->hasLOD != 0) {
                mgr->mapMode = 0;
                g_BGSTerrainManager_Update_flag = 0;
                self_->rootNode->LeaveMapMode();
            }
            BGSTerrainChunk_SetMapMode(0);
            BGSDistantObjectBlock_SetMapMode(0);
        }
        return;
    }

    if (((char)mgr->hasLOD == 0 || ((self_->worldSpace->flags) & 0x40) != 0) && BGSTerrainManager_pActiveManager == (char*)mgr) {
        BGSTerrainManager_spLODObjectRoot->flags |= 1u;
        g_pNiNode_2->flags |= 1u;
        ((Struct_1405160c0_DAT_143203520*)NiPointer_NiNode_BGSTerrainManager_spTreeNode)->flags |= 1u;
        BGSTerrainChunk_AttachWater(0, (long long)pos);
        return;
    }

    if (g_WorldCameraMode_ReturnAllToNormal_flag != 0) {
        return;
    }

    unsigned int step = g_BGSTerrainManager_Update_index;  // src: GUESS (medium) (scan step added to the cursor each tick)
    unsigned int cur = g_BGSTerrainManager_Update_int + step;  // src: GUESS (low) (current scan cursor)
    unsigned int limit = g_pTESDataHandler->compiledFileCollection.files.size;  // src: GUESS (medium) (wrap bound for the cursor)
    g_BGSTerrainManager_Update_int = cur;
    if (cur >= limit) {
        g_BGSTerrainManager_Update_int = 0;
        cur = 0;
    }
    unsigned int next = cur + step;  // src: GUESS (low) (end of this tick's window)
    if (next > limit) {
        next = limit;
    }
    g_BGSTerrainManager_Update_int_2 = next;

    BGSTerrainNode_RefreshSettings();
    BGSTerrainManager_bCameraAboveMaxHeight = 0;

    if (g_tes->interiorCell == nullptr &&
        (uint64_t)PlayerCamera_pInstance->currentState != (uint64_t)PlayerCamera_pInstance->cameraStates[3]) {
        TESObjectCELL* cell = (TESObjectCELL*)(*(char**)&g_pPlayer->parentCell);  // src: GUESS (medium) (player's parent cell)
        if (cell != nullptr) {
            float val = kFloat_1p175494em38;  // src: GUESS (low) (distance threshold)
            if (!cell->GetMaxHeightAtPoint(pos, &val) || (fCameraAboveMaxHeightThreshold_TerrainManager + val) < pos[2]) {
                BGSTerrainManager_bCameraAboveMaxHeight = 1;
            }
        }
    }

    BSRecursiveLock_Lock(&g_BGSTerrainManager_Update_lock, 0);

    unsigned char flag0 = (*(unsigned char*)bits) & 1;  // src: GUESS (medium) (bit 0 of state word)
    unsigned char flag1 = (*bits >> 1) & 1;  // src: GUESS (medium) (bit 1 of state word)

    if (BGSTerrainManager_bEnabled != 0 && bUseNewTerrainSystem_TerrainManager != 0) {
        BGSTerrainManager* prev = (BGSTerrainManager*)BGSTerrainManager_pActiveManager;  // src: GUESS (medium) (previously active manager) [retyped prev -> BGSTerrainManager: GUESS (confidence: medium), read off the code]
        if (prev != nullptr && prev != mgr) {
            prev->UnloadAll(true, 0);
            prev->staticDataLoaded = 0;
        }
        BGSTerrainManager_pActiveManager = (char*)mgr;
        if ((char)mgr->staticDataLoaded == 0) {
            BGSTerrainChunk_AllocateStaticData();
            BGSDistantTreeBlock::AllocateStaticData(self_->worldSpace);
            mgr->staticDataLoaded = 1;
        }

        int buf[4];  // src: GUESS (low) (scratch output of sub_1401a2360)
        g_tes->GetLoadedGridBounds(buf);
        BSShaderManager_SetLoadedRange(buf);

        Struct_140517800* terrainRoot = (Struct_140517800*)(self_->rootNode);  // src: GUESS (low) (pending node object)
        if (terrainRoot != nullptr) {
            TESObjectCELL* ctx = (TESObjectCELL*)(*(void**)&g_pPlayer->parentCell);  // src: GUESS (low) (parent cell passed through)
            if (flag0 != 0 || (char)mgr->initialUpdateDone == 0) {
                BGSTerrainManager_RunUpdate(mgr, terrainRoot, pos, ctx, 1);
                if ((char)mgr->initialUpdateDone == 0) {
                    mgr->initialUpdateDone = 1;
                }
            } else if (flag1 != 0) {
                BGSTerrainNode_Update(terrainRoot, pos, ctx, 0x22);
                g_tes->InitDistantTextureBlending();
            } else {
                unsigned int idx = self_->nextUpdateNode;  // src: GUESS (medium) (ring index into list)
                char** arr60 = (char**)self_->updateNodes.data;  // src: GUESS (low) (ring list of pending nodes)
                Struct_140518930* item = (Struct_140518930*)arr60[idx];  // src: GUESS (low) (node at ring index)
                BGSTerrainNode_CheckIntersectsLoadedRange(item);
                unsigned char b5 = (item->nodeFlags >> 15) & 1;  // src: GUESS (low) (flag bit 15 of item)
                BGSTerrainManager_RunUpdate(mgr, item, pos, ctx, b5);
                if (++(self_->nextUpdateNode) >= self_->updateNodes.size) {
                    self_->nextUpdateNode = 0;
                }

                BSRecursiveLock_Lock((unsigned int*)&mgr->immediateUpdateLock, 0);
                unsigned int count = self_->immediateUpdates.size;  // src: GUESS (medium) (element count of array at 0x80)
                for (unsigned int i = 0; i < count; ++i) {  // src: GUESS (low) (loop index)
                    BGSTerrainNode* elem = self_->immediateUpdates.items[i];  // src: GUESS (low) (array element)
                    if (((elem->nodeState >> 12) & 1) != 0) {
                        BGSTerrainManager_RunUpdate(mgr, elem, pos, ctx, 0);
                    }
                    count = self_->immediateUpdates.size;
                }
                if (self_->immediateUpdates.data != nullptr) {
                    if (count > 8) {
                        BSTArrayHeapAllocator_Deallocate((void**)&mgr->immediateUpdates);
                    }
                    self_->immediateUpdates.size = 0;
                }
                BSRecursiveLock_Unlock_17560((char*)&mgr->immediateUpdateLock);

                if (((char*)&mgr->unkC8)[4] != 0) {
                    Pair8 tmp;  // src: GUESS (low) (zeroed float/uint pair passed to sub_140ee0930)
                    tmp.u = 0;
                    tmp.f = 0.0f;
                    NiAVObject_Update(NiPointer_NiNode_BGSTerrainManager_spTreeNode, &tmp);
                    ((char*)&mgr->unkC8)[4] = 0;
                }
                goto do_call;
            }
        }
    }

    if (flag1 == 0) {
    do_call:
        BGSTerrainUpdateManager_ProcessUpdates(BGSTerrainManager_pUpdateManager);
    }

    _mm_lfence();
    if (g_BGSTerrainManager_Update_lock == GetCurrentThreadId()) {
        if (g_BGSTerrainManager_Update_int_3 == 1) {
            g_BGSTerrainManager_Update_lock = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&g_BGSTerrainManager_Update_int_3, 0, 1);
        } else {
            _InterlockedDecrement(&g_BGSTerrainManager_Update_int_3);
        }
    }
}

// sub_140517420  name: BGSTerrainManager::RunUpdate  // src: LE_MAP (?RunUpdate@BGSTerrainManager@@AAEXPAVBGSTerrainNode@@ABVNiPoint3@@PAVTESObjectCELL@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140517420: forwards to sub_140517aa0, calls three global-object vfunc+0x10 hooks, clears flag 0x1000 at a2+0x40.
long long BGSTerrainManager::RunUpdate(void* self /* src: GUESS (medium) */, Opaque_140517420_terrainBlock* terrainBlock /* src: GUESS (low) */, TESObjectCELL* cell /* src: GUESS (low) */, unsigned char index /* src: GUESS (medium) */) {
    SKD_FN(140517420);
    long long ret;  // src: GUESS (low)
    BGSTerrainNode_Update((Struct_140517800*)self, terrainBlock, cell, 0x20u * (unsigned int)index + 7u);
    ((BSResource__IEntryDB*)BSResource_EntryDB_BGSBtrDB_DB_pInstance)->FlushReleases();
    ((BSResource__IEntryDB*)BSResource_EntryDB_BGSBttDB_DB_pInstance)->FlushReleases();
    ret = ((long long (*)(void*))(*(const BSResource__IEntryDB_vtbl**)BSResource_EntryDB_BGSBtoDB_DB_pInstance)->FlushReleases)(BSResource_EntryDB_BGSBtoDB_DB_pInstance);
    // clear flag 0x1000 on the object after the hooks run
    ((Struct_140517420_self*)self)->nodeState &= 0xffffefffu;
    return ret;  // src: GUESS (low)
}

// sub_140516c40  name: BGSTerrainManager::GetCurrentWorldHasLOD  // src: FO4_PDB (BGSTerrainManager::GetCurrentWorldHasLOD, Diaphora partial match (Local affinity, ratio 0.810), agrees with candidate rank 1)
// sub_140516c40: returns true if the object from sub_1401a2610(global) has a nonzero byte at +0x36 (via sub_14030db20 checks).
// static
bool BGSTerrainManager::GetCurrentWorldHasLOD() {
    SKD_FN(140516c40);
    TESWorldSpace* obj = (TESWorldSpace*)TES_GetWorldSpace(((char*)g_tes));  // src: GUESS (medium) object fetched from the global
    TESWorldSpace* objCopy = obj;  // src: GUESS (medium) second copy of obj, kept for the final check
    if (!obj)
        return false;
    if (!TESWorldSpace_GetTerrainManager(obj))
        return false;
    // reads a flag byte at +0x36 of the object returned by sub_14030db20
    return *(char*)(((char*)TESWorldSpace_GetTerrainManager(objCopy)) + 0x36) != 0;
}

// sub_140516e40  name: BGSTerrainManager::SetMapMode  // src: LE_MAP (order: between 140516c90 and 140516eb0, callees or strings agree)
// Gated flag store; on clear, calls sub_140519530 then drains sub_14051b560 when a3 is set.
long long BGSTerrainManager::SetMapMode(char flag /* src: GUESS (medium) */, char drain /* src: GUESS (medium) */) {
    SKD_FN(140516e40);
    long long ret;  // src: GUESS (medium)
    if (*(char*)&this->hasLOD) {
        *(char*)&this->mapMode = flag;
        if (flag) {
            g_BGSTerrainManager_Update_flag = 1;
            return BGSTerrainNode_SetMapMode(this->rootNode);
        } else {
            g_BGSTerrainManager_Update_flag = 0;
            ret = ((long long (*)(void*))BGSTerrainNode_LeaveMapMode)(this->rootNode);  // src: GUESS (low)
            if (drain) {
                // drain the global queue until its count at +0x10 reaches zero
                while (((Struct_140516e40_DAT_143203350*)(*(void**)&BGSTerrainManager_pUpdateManager))->pendingCount)
                    ret = ((long long (*)(void*))BGSTerrainUpdateManager_ProcessUpdates)(BGSTerrainManager_pUpdateManager);  // src: GUESS (low)
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_140516eb0  name: BGSTerrainManager::LoadMap  // src: FO4_PDB (BGSTerrainManager::LoadMap, exact hash of the masked bytes, unique on both sides)
// sub_140516eb0: calls sub_140519a80 and sub_140511810, then tail-calls sub_1405196a0(*(a1+0x10)) if non-null.
void BGSTerrainManager::LoadMap() {
    SKD_FN(140516eb0);
    BGSTerrainNode_RefreshSettings();
    BGSTerrainChunk_AllocateStaticData();
    // Pointer stored at +0x10 is forwarded only when set.
    BGSTerrainNode* child = this->rootNode;  // src: GUESS (medium)
    if (child)
        child->LoadMapData();
}

// sub_140517380  name: BGSTerrainManager::KillChildNodeBuffer  // src: FO4_PDB (BGSTerrainManager::KillChildNodeBuffer, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.795), agrees with candidate rank 1)
void BGSTerrainManager::KillChildNodeBuffer() {
    SKD_FN(140517380);
    Struct_140517380_self* self /* src: GUESS (medium) */ = (Struct_140517380_self*)this;
    unsigned long long entry = (unsigned long long)self->childNodeBufferStart;  // src: GUESS (medium)
    if (entry) {
        unsigned long long end = self->childNodeBufferEnd;  // src: GUESS (medium)
        do {
            // Release each entry's own resources before the array is freed.
            BGSTerrainNode_dtor((char*)entry);
            entry += 0x50;
        } while (entry < end);
        void* buffer = self->childNodeBufferStart;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(buffer, false);
        self->childNodeBufferCurr = 0;
        self->childNodeBufferEnd = 0;
        self->childNodeBufferStart = 0;
        self->unkAC = 0;
    }
}

// sub_140519a80  name: BGSTerrainNode::RefreshSettings  // src: FO4_PDB (BGSTerrainNode::RefreshSettings, confidence: high; stands at the same place in 2 paired functions; 6 neighbours of the same source file paired; size 0.96; callees same 0, other 0)
// sub_140519a80: caches squared float thresholds and setting values into 0x143203570..0x143203590
// static
void BGSTerrainManager::CacheDistanceThresholds() {
    SKD_FN(140519a80);
    g_BGSTerrainNode_float = fBlockLevel0Distance_TerrainManager * fBlockLevel0Distance_TerrainManager;
    g_BGSTerrainNode_float_2 = fBlockLevel1Distance_TerrainManager * fBlockLevel1Distance_TerrainManager;
    g_BGSTerrainManager_CacheDistanceThresholds_float = fBlockMaximumDistance_TerrainManager * fBlockMaximumDistance_TerrainManager;
    g_BGSTerrainManager_CacheDistanceThresholds_float_2 = fTreeLoadDistance_TerrainManager * fTreeLoadDistance_TerrainManager;
    g_BGSTerrainNode_float_3 = fSplitDistanceMult_TerrainManager;
    g_BGSTerrainNode_int = uLockedTerrainLOD_MapMenu;
    g_BGSTerrainNode_int_2 = uLockedObjectMapLOD_MapMenu;
    g_BGSTerrainNode_int_3 = uGridsToLoad_General;
    g_BGSTerrainNode_int_4 = uLargeRefLODGridSize_General;
}

// sub_1405164c0  name: BGSTerrainManager::GetLODLandRootForLevel  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405164c0: map an element size (4/8/16/32) to the matching global object pointer, else null.
// static
NiNode* BGSTerrainManager::GetLODLandRootForLevel(int size /* src: GUESS (high) */) {
    SKD_FN(1405164c0);
    switch (size) {
    case 4:
        return (NiNode*)g_pNiNode_3;
    case 8:
        return (NiNode*)g_BGSTerrainManager_pNode;
    case 0x10:
        return (NiNode*)g_BGSTerrainManager_pNode_2;
    }
    // Size 0x20 is the only remaining valid case; the global is read before the check.
    NiNode* global32 = (NiNode*)g_pNiNode_4;  // src: GUESS (medium)
    if (size != 0x20)
        return nullptr;
    return global32;
}

// sub_1405158e0  name: BGSTerrainManager::BGSTerrainManager  // src: LE_MAP (??0BGSTerrainManager@@QAE@PAVTESWorldSpace@@@Z, rv3 audit (deferred to rv7 while P2SIG held the file): correction of the n4 callerprop name (chain shifted by one); hand check: worldspace editor id -> ReadSettingsFile -> terrain nodes, as FO4 BGSTerrainManager ctor)
// sub_1405158e0: constructs terrain/quadtree manager object and initializes static scene nodes
void* BGSTerrainManager::Construct_1405158e0(TESWorldSpace* source /* src: GUESS (medium) */) {
    SKD_FN(1405158e0);
    MainObj* self = (MainObj*)this;
    __assume(self != nullptr);
    return new (self) MainObj((void*)source);
}

// sub_140515ee0  name: BGSTerrainManager::~BGSTerrainManager  // src: FO4_PDB (BGSTerrainManager::~BGSTerrainManager, tufill sim 0.60)
// Destructor for manager object at sub_140515ee0
void BGSTerrainManager::Destruct_140515ee0() {
    SKD_FN(140515ee0);
    TargetObj* self = (TargetObj*)this;
    self->TargetObj::~TargetObj();
}

// sub_140516960  name: BGSTerrainManager::UpdateMultiBoundVisibility  // src: LE_MAP (?UpdateMultiBoundVisibility@BGSTerrainManager@@QAEXPBVNiCamera@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Builds a 0x30208-byte scratch object, applies sub_140f04850 and conditionally sub_140511590/sub_1405057e0 on a2, then destroys it.
void BGSTerrainManager::UpdateMultiBoundVisibility(NiCamera* target /* src: GUESS (low) */) {
    SKD_FN(140516960);
    Scope scope;  // src: GUESS (medium)
    scope.camera = target;  // SetFrustum needs it
    NiCullingProcess_SetFrustum((NiCullingProcess*)scope.v, &target->viewFrustum);  // viewFrustum sits at +0x150
    if (this->rootNode) {
        BGSTerrainChunk_UpdateMultiBoundVisibility(target, (BSCullingProcess*)scope.v);
        BGSDistantObjectBlock_UpdateMultiBoundVisibility(target, (BSCullingProcess*)scope.v);
    }
}

// sub_140516c90  name: BGSTerrainManager::KillSDM  // src: FO4_PDB (order: between 140516c40 and 140516eb0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 411, here 413)
// Shutdown: releases global refcounted slots, tears down DAT_143203350, restores TLS tag word.
// static
unsigned int BGSTerrainManager::KillSDM() {
    SKD_FN(140516c90);
    // TLS tag word at +0x768 of the current thread's slot; saved and restored by TagScope_140516c90
    unsigned int* tlsTagWord = (unsigned int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope_140516c90 tagScope(tlsTagWord);  // src: GUESS (medium) restores the tag word on exit

    ReleaseSlot(&(*(void**)&NiPointer_NiNode_BGSTerrainManager_spTreeNode));
    ReleaseSlot(&NiPointer_NiNode_BGSTerrainManager_spWaterNode);
    ReleaseSlot(&(*(void**)&g_pNiNode_2));
    ReleaseSlot(&(*(void**)&BGSTerrainManager_spLODObjectRoot));
    ReleaseSlot(&(*(void**)&BGSTerrainManager_spLODRoot));

    void** slotIt = &g_pNiNode_3;  // src: GUESS (high) walks four consecutive slots
    for (int remaining = 4; remaining != 0; --remaining, ++slotIt)  // src: GUESS (high)
        ReleaseSlot(slotIt);

    BGSDistantTreeBlock_DeallocateStaticData();
    sub_140511860((char*)1);

    Struct_140516c90* singleton = (Struct_140516c90*)(*(void**)&BGSTerrainManager_pUpdateManager);  // src: GUESS (low) global object torn down below
    if (singleton) {
        if (singleton->queuedUpdates != 0) {
            ((void (*)(void* holder /* src: GUESS (low) */))BSTArrayHeapAllocator_Deallocate)(singleton);
            singleton->queuedUpdateCount = 0;
        } else {
            BSTArrayBase_dtor_e0ca0(&singleton->queuedUpdateCount);
        }
        BSTArrayHeapAllocator_dtor(singleton);
        ((void (*)(void* block, unsigned long long size))operator_delete_sized)(singleton, 0x18);
    }

    return tagScope.o;
}

// sub_140516f50  name: BGSTerrainManager::RecomputeQuickCullData  // src: FO4_PDB (?RecomputeQuickCullData@BGSTerrainManager@@QEAAXPEBVNiCamera@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.2, gap 16.2)
void BGSTerrainManager::RecomputeQuickCullData(float* inBasis /* src: GUESS (low) */) {
    SKD_FN(140516f50);
    float* outCorners /* src: GUESS (low) */ = (float*)this;
    float tanHalfFov = crt_tanf(Main_spWorldRoot->cameraFOV * 0.0087266462f);  // pi/360: half FOV in radians, then tan (src: GUESS (low))
    float basisY = inBasis[0x24];  // src: GUESS (low)
    float basisX = inBasis[0x21];  // src: GUESS (low)
    float scaledZ = tanHalfFov * inBasis[0x59];  // src: GUESS (low)
    float scaledY = tanHalfFov * inBasis[0x58];  // src: GUESS (low)
    float axisX1 = inBasis[0x22];  // src: GUESS (low)
    float origin = inBasis[0x28];  // src: GUESS (low)
    float axisX0 = inBasis[0x1F];  // src: GUESS (low)
    float originY = inBasis[0x29];  // src: GUESS (low)
    float cornerA = (axisX0 * inBasis[0x59]) + origin;  // src: GUESS (low)
    float cornerB = (axisX1 * inBasis[0x59]) + originY;  // src: GUESS (low)
    float cornerC = basisY * scaledY;  // src: GUESS (low)
    float cornerD = (axisX1 * inBasis[0x58]) + originY;  // src: GUESS (low)
    float cornerE = (axisX0 * inBasis[0x58]) + origin;  // src: GUESS (low)
    float cornerF = basisX * scaledY;  // src: GUESS (low)
    float negScaledY = -scaledY;  // src: GUESS (low)
    outCorners[0xF] = cornerC + cornerD;
    outCorners[0xE] = cornerF + cornerE;
    outCorners[0x12] = (negScaledY * basisX) + cornerE;
    outCorners[0x13] = (negScaledY * basisY) + cornerD;
    outCorners[0x14] = (basisX * scaledZ) + cornerA;
    outCorners[0x15] = (basisY * scaledZ) + cornerB;
    outCorners[0x11] = ((-scaledZ) * basisY) + cornerB;
    outCorners[0x10] = ((-scaledZ) * basisX) + cornerA;
}

// sub_1405170f0  name: BGSTerrainManager::SetCullState  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405170f0: saves and updates low flag bit (+0xF4) across four global node pointers
void BGSTerrainManager::SetCullState(const bool* state) {
    SKD_FN(1405170f0);
    this->cachedCullState.cullRoot = GetBit0((*(FlagNode**)&BGSTerrainManager_spLODRoot));
    this->cachedCullState.cullLand = GetBit0((*(FlagNode**)&g_pNiNode_2));
    this->cachedCullState.cullTrees = GetBit0((*(FlagNode**)&NiPointer_NiNode_BGSTerrainManager_spTreeNode));
    this->cachedCullState.cullObjects = GetBit0((*(FlagNode**)&BGSTerrainManager_spLODObjectRoot));

    SetBit0((*(FlagNode**)&BGSTerrainManager_spLODRoot), state[0]);
    SetBit0((*(FlagNode**)&g_pNiNode_2), state[1]);
    SetBit0((*(FlagNode**)&NiPointer_NiNode_BGSTerrainManager_spTreeNode), state[2]);
    SetBit0((*(FlagNode**)&BGSTerrainManager_spLODObjectRoot), state[3]);
}

// sub_140517290  name: BGSTerrainManager::AllotChildNodes  // src: FO4_PDB (order: between 1405170f0 and 140517380; same size, bytes alike, no other candidate close; FO4 size 37, here 37)
// sub_140517290: bump-allocates 0x140 bytes from [rcx+0xb8] bounded by [rcx+0xc0]
SpatialQuadNode* BGSTerrainManager::AllotChildNodes() {
    SKD_FN(140517290);
    // this+0xB8 is the current bump pointer, this+0xC0 the end of the region
    Struct_140517290_block* block = (Struct_140517290_block*)this->childNodeBufferCurr;  // src: GUESS (medium)
    if ((uintptr_t)&block->nextBlock > (uintptr_t)this->childNodeBufferEnd)
        return nullptr;
    *(char**)&this->childNodeBufferCurr = (char*)&block->nextBlock;
    return (SpatialQuadNode*)block;  // src: GUESS (low)
}

// sub_1405172e0  name: BGSTerrainManager::InitChildNodeBuffer  // src: FO4_PDB (order: between 1405170f0 and 140517380; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 150, here 150)
void* BGSTerrainManager::InitChildNodeBuffer() {
    SKD_FN(1405172e0);
    Struct_1405172e0_self* self = (Struct_1405172e0_self*)this;
    unsigned sizeRemaining = self->rootLevel;  // src: GUESS (low)
    unsigned shiftFactor = 4;  // src: GUESS (low)
    unsigned capacity = self->minLevel;  // src: GUESS (low)
    int level = 1;  // src: GUESS (low)
    // Grow the level until the remaining size fits within capacity.
    while (sizeRemaining > capacity) {
        level += shiftFactor;
        sizeRemaining >>= 1;
        shiftFactor *= 4;
    }
    self->level = level;
    unsigned long long bufferSize = (unsigned)(0x50 * level);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_1405172e0_buffer* buffer = (Opaque_1405172e0_buffer*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, bufferSize, 0, false);  // src: GUESS (medium)
    self->childNodeBufferStart = buffer;
    self->childNodeBufferCurr = ((Struct_1405172e0_buffer*)buffer)->nextNode;
    self->childNodeBufferEnd = bufferSize + (unsigned long long)buffer;
    return buffer;  // src: GUESS (low)
}

// sub_140517490  name: BGSTerrainManager::RunUpdate_CellGridShift  // src: LE_MAP (?RunUpdate_CellGridShift@BGSTerrainManager@@AAEXPAVBGSTerrainNode@@ABVNiPoint3@@PAVTESObjectCELL@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.7, 3.1 above the next one)
// a1 is unused by this function; kept so the signature is unchanged.
// sub_140517490: forwards (a2,a3,a4,0x22) to sub_140517aa0, then tail-calls sub_1401aa1a0(DAT_1432303b8).
void BGSTerrainManager::RunUpdate_CellGridShift(Struct_140517800* ctx /* src: GUESS (low) */, void* data__p, TESObjectCELL* extra /* src: GUESS (low) */) {
    SKD_FN(140517490);
    Opaque_140517490_a1* a1 /* src: GUESS (low) */ = (Opaque_140517490_a1*)this;
    Opaque_140517490_data* data /* src: GUESS (low) */ = (Opaque_140517490_data*)data__p;
    ((void (*)(Struct_140517800* p1, Opaque_140517490_data* p2, TESObjectCELL* p3, int p4))BGSTerrainNode_Update)(ctx, data, extra, 0x22);
    g_tes->InitDistantTextureBlending();
}
