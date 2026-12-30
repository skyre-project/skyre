// BGSGrassManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSGrassManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSGrassManager.cpp.
#include "types/MemoryManager.h"
#include "types/BGSGrassManager.h"
#include "types/Struct_140206b80.h"
#include "types/NiNode.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include "types/NiAVObject.h"
#include "types/TESGrass.h"
#include "types/Struct_140206d40.h"
#include "types/TESWorldSpace.h"
#include "types/BSInstanceTriShape.h"
#include "types/CellGrassArray.h"
#include "types/BSOStream.h"
#include "types/TESObjectLAND.h"
#include "types/TESForm.h"
#include "types/BSMultiStreamInstanceTriShape.h"
#include "types/TESObjectREFR.h"
#include "types/TESObjectCELL.h"
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_1402067f0_tableBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402067f0_tableBase {
    unsigned char _pad_0[0x4];
    unsigned int capacity;                 // 04  src: GUESS (medium)
    unsigned int freeCount;                 // 08  src: GUESS (medium)
    unsigned int lastFree;                 // 0C  src: GUESS (low)
    void* sentinel;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* table;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1402067f0_tableBase) == 0x28, "Struct_1402067f0_tableBase layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct IAllocatorFunctor;
extern "C" {
void BSReadWriteLock_ctor(void* p);
void BSTArrayHeapAllocator_ctor(void* p);
void BSTArrayBase_ctor(void* p);
void BSTArrayHeapAllocator_dtor(void* p);
void BSTArrayBase_dtor_e0ca0(void* p);
void BSTArrayBase_InitialReserve(void* p, IAllocatorFunctor* alloc, unsigned a, unsigned b);
void sub_14151dca0(float a, float b, float c, float d);
void BGSGrassManager_CreateCellGrassDirectory(void* p);
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);

extern void* DAT_1421a05f8;
extern int DAT_14369ac98;
extern MemoryManager DAT_14369a810;
extern char DAT_1417e16e8[];
extern char DAT_14207951c[];
extern void* DAT_1420d68b0;
extern unsigned char DAT_1420793a0;
extern float DAT_1420793e8;
extern float DAT_1420793b8;
extern float DAT_142079400;
extern int DAT_14207b7f8;
extern unsigned DAT_142079eb0;
extern int DAT_142079430;
extern unsigned char DAT_1420794a8;
extern int DAT_142079394;
extern int DAT_142079478;
extern int DAT_1421a3e50;
extern float DAT_142079460;
extern float DAT_142079448;
extern float DAT_1433d4c3c;
extern float DAT_1433d4c40;
extern unsigned char DAT_142079490;
}
namespace {
struct Functor {
    void* vt;
    void* arr;
    ~Functor() { vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; }
};
}
extern "C" unsigned BSMultiStreamInstanceTriShape_ProcessGroupAttachQueue(void);  // 140fe3b80
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
namespace {
// Struct_140206d40_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140206d40_e {
    unsigned char _pad_0[0x8];
    char* sname;                        // 08  src: GUESS (low)
    void* instanceShape;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140206d40_e) == 0x18, "Struct_140206d40_e layout");
}
namespace {
// Struct_140206d40_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140206d40_ref {
    unsigned char _pad_0[0x128];
    char* shaderProperty;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_140206d40_ref) == 0x130, "Struct_140206d40_ref layout");
}
namespace {
// Struct_140206d40_rb: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140206d40_rb {
    unsigned char _pad_0[0x38];
    unsigned long long shaderFlags;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x144];
    unsigned int unk184;  // 184
};
static_assert(sizeof(Struct_140206d40_rb) == 0x188, "Struct_140206d40_rb layout");
}
namespace {
// Struct_140206d40_e2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140206d40_e2 {
    unsigned char _pad_0[0x10];
    void* instanceShape;                        // 10  src: GUESS (low)
    unsigned char instanceRange[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140206d40_e2) == 0x20, "Struct_140206d40_e2 layout");
}
// Opaque_140206d40_g1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140206d40_g1;
// Opaque_140206d40_g2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140206d40_g2;
namespace {
// Struct_140206d40_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140206d40_a3 {
    unsigned char isCancelled;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140206d40_a3) == 0x8, "Struct_140206d40_a3 layout");
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
namespace {
struct IAllocatorFunctor_140206d40 {
    void* vtbl;
    void* alloc;
};

__forceinline void unlockGuard(void* g) {
    if (g) {
        _mm_lfence();
        if (*(unsigned*)g == GetCurrentThreadId()) {
            if (*(int*)((char*)g + 4) == 1) {
                *(unsigned*)g = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)((char*)g + 4), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)((char*)g + 4));
            }
        }
    }
}
}
extern "C" void* vtbl_1417e16e8[];
extern "C" void* vtbl_1417ff6e0[];
extern "C" void* vtbl_1417ff5b8[];
extern "C" unsigned char DAT_1420794c0;
extern "C" unsigned char DAT_1420cf758;
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" bool BGSGrassManager_AddCellGrassFromBuffer(Struct_140206b80* self, TESObjectCELL* a2);  // 140207980
extern "C" unsigned char BGSGrassManager_AddCellGrassFromFile(Struct_140206b80* self, TESObjectCELL* targetCell);  // 1402081a0
extern "C" unsigned int TESObjectCELL_GetDataXandY(char* a, char* b, char* c);  // 1402bc660
extern "C" CellGrassArray* ExtraDataList_GetGrassHandleArray(char* self, char create);  // 140173540
extern "C" char* sub_141522230(char* a);
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" void BSRandom_Seed(void* self, unsigned seed);  // 140ce4460
extern "C" unsigned long long TESObjectLAND_GetGeometry_b0fc0(void* a, unsigned b);  // 1402b0fc0
extern "C" unsigned int TESObjectLAND_GetVertexLocation(TESObjectLAND* self, unsigned flagBits, unsigned int index, int* overrideA, unsigned int* overrideB, float* out);  // 1402af630
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" BSMultiStreamInstanceTriShape* BGSGrassManager_LoadGrassType(Struct_140206b80* cache, char* srcDesc, int gridX, int gridY, unsigned long long* outKey, char** outPath);  // 140209c60
extern "C" void* CellGrassData_ctor(void* storage);  // 14020a990
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor_140206d40* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" float TESObjectCELL_GetExteriorWaterHeight(TESObjectCELL* cell);  // 1402bee00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" unsigned BGSGrassManager_CreateGrass(Struct_140206b80* self, char* a2);  // 140209020
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" long long BSResource_LooseFileLocation_DeleteFileA(char* self, const char* suffix);  // 140ed4940
extern "C" BSOStream* BSOStream_ctor_e4900(void* self, const char* name, void* a3);  // 140fe4900
extern "C" long long BSIOStreamTraits_Write(char* self, long long a2, unsigned int a3);  // 140fe4600
extern "C" long long BSMultiStreamInstanceTriShape_SaveGroup(char* self, unsigned int instanceIndex, char* a3, unsigned int a4, char swapBytes);  // 140fe3870
extern "C" long long BSOStream_dtor(void* self);  // 140fe4af0
extern "C" void sub_1402cb6d0(char* a, long long b);
namespace {
// loose-file location object: vtbl(+0), byte(+8), BSString(+0x10), dword(+0x18), byte(+0x1c)
struct LooseLoc {
    void** vtbl;
    unsigned char b8;
    char pad[7];
    char* str;
    unsigned d18;
    unsigned char b1c;
};
__forceinline void wr(char* w, const void* p, unsigned n) { BSIOStreamTraits_Write(w + 8, (long long)p, n); }
}

// sub_1402067f0  name: BGSGrassManager::BGSGrassManager  // src: LE_MAP (??0BGSGrassManager@@QAE@XZ, matched by call graph: the one unmatched caller of a matched callee)
// sub_1402067f0: constructor of the global scene/shadow manager (stored in DAT_1421a05f8): builds its
// power-of-two hash table (a1+0x20 head, 0x18-byte slots), the pointer array (+0x48), the root BSSceneGraph-like
// node (+0x68, refcounted, registered with the renderer via vtable slot 0x1E0), the tile/size settings (+0x60..+0x80)
// and finally runs sub_140208cc0.
Struct_140206b80* BGSGrassManager::Construct() {
    SKD_FN(1402067f0);
    Struct_140206b80* self /* src: GUESS (medium) */ = (Struct_140206b80*)this;
    BGSGrassManager_pInstance = self;
    Struct_1402067f0_tableBase* tableBase = (Struct_1402067f0_tableBase*)&self->shapeTable[0];  // src: GUESS (low)
    unsigned capacity = 1;  // src: GUESS (medium)
    int bitsLeft = 0x1F;  // src: GUESS (low)
    do {
        if (!bitsLeft--) break;
        capacity *= 2;
    } while (capacity < 0x40);
    tableBase->capacity = capacity;
    tableBase->freeCount = capacity;
    tableBase->lastFree = capacity;
    tableBase->sentinel = g_BSTScatterTableKernel_QTerminatorAddr_deadbeef;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    long long* table = (long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ull * capacity, 0, 0);  // src: GUESS (medium)
    tableBase->table = table;
    if (table) {
        int count = tableBase->capacity;  // src: GUESS (medium)
        if (count) {
            long long* cursor = table + 2;  // src: GUESS (medium)
            do {
                *cursor = 0;
                cursor += 3;
                --count;
            } while (count);
        }
    }
    BSReadWriteLock_ctor(&self->shapeTableLock[0]);  // src: GUESS (low)
    self->attachQueueLock = 0;
    BSTArrayHeapAllocator_ctor(&self->attachQueue);  // src: GUESS (low)
    BSTArrayBase_ctor(&self->attachQueueCount);  // src: GUESS (low)
    {
        Functor allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.arr = &self->attachQueue;
        BSTArrayBase_InitialReserve(&self->attachQueueCount, (IAllocatorFunctor*)&allocFunctor, 0x40, 8);  // src: GUESS (low)
    }
    self->grassNode = 0;
    unsigned* tlsSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned savedTag = *tlsSlot;  // src: GUESS (high)
    *tlsSlot = 0x22;
    bool useFlag = false;  // src: GUESS (low)
    if (bDrawShaderGrass_Grass) useFlag = fGrassStartFadeDistance_Grass >= (fGrassMinStartFadeDistance_Grass + 0.5f);
    self->enabled = useFlag;
    g_TES_index_2 = iGrassCellRadius_Grass;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiNode* nodeMem = (NiNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x128, 0, 0);  // src: GUESS (medium)
    NiNode* node;  // src: GUESS (medium)
    if (nodeMem)
        node = nodeMem->Ctor(0x40);
    else
        node = 0;
    NiNode* oldNode = self->grassNode;  // src: GUESS (medium)
    if ((volatile int*)oldNode != (volatile int*)node) {
        if (node) _InterlockedIncrement((volatile long*)&node->_refCount);
        self->grassNode = node;
        if (oldNode && _InterlockedExchangeAdd((volatile long*)&oldNode->_refCount, -1) == 1)
            ((NiRefObject*)oldNode)->DeleteThis();
    }
    NiNode* root = self->grassNode;  // src: GUESS (medium)
    root->flags |= 0x800u;
    root->worldBound.radius = 1.0f;
    ((NiNode*)g_pMainShadowSceneNode)->SetAt2((void*)6, self->grassNode);
    self->halfTileVertices = g_BGSGrassManager_ctor_int;
    int tileSize = g_BGSGrassManager_ctor_int;  // src: GUESS (low)
    self->unk74 = g_BGSGrassManager_ctor_int * g_BGSGrassManager_ctor_int;
    unsigned shifted = (unsigned)tileSize << 7;  // src: GUESS (low)
    self->halfTileSize = shifted;
    float radius = fGrassFadeRange_Grass + fGrassStartFadeDistance_Grass;  // src: GUESS (low)
    self->renderDistance = radius;
    float maxRadius = (float)(unsigned long long)(uGridsToLoad_General << 0xC);  // src: GUESS (low)
    if (radius > maxRadius) self->renderDistance = maxRadius;
    float limit = self->renderDistance;  // src: GUESS (low)
    float lo = limit;
    if (fGrassStartFadeDistance_Grass < lo) lo = fGrassStartFadeDistance_Grass;
    sub_14151dca0(0.0f, 0.0f, lo, limit);
    if (bAllowCreateGrass_Grass) {
        int cells = (int)(long long)((float)(unsigned long long)self->halfTileSize * 2.0f / (float)iMinGrassSize_Grass);  // src: GUESS (low)
        unsigned area = cells * NUM_FLOATS_PER_INSTANCE * cells;  // src: GUESS (low)
        u64 hi;
        unsigned long long bytes = _umul128(2, area, &hi);  // src: GUESS (low)
        if (hi) bytes = 0xFFFFFFFFFFFFFFFFull;
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        self->instanceBuffer = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, bytes, 0, 0);  // src: GUESS (low)
    } else {
        self->instanceBuffer = 0;
    }
    g_ShadowSceneNode_float_2 = fGrassWindMagnitudeMin_Grass;
    g_ShadowSceneNode_float_3 = fGrassWindMagnitudeMax_Grass;
    self->generateDataFiles = bGenerateGrassDataFiles_Grass;
    BGSGrassManager_CreateCellGrassDirectory(self);  // src: GUESS (low)
    *tlsSlot = savedTag;
    return self;  // src: GUESS (low)
}

// sub_140208b00  name: BGSGrassManager::ProcessAttachQueue  // src: LE_MAP (?ProcessAttachQueue@BGSGrassManager@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140208b00: under alloc tag 0x22 and the spinlock at this+0x40: call vfunc 0x1a8(owner=*(this+0x68), elem, 1) for every
// ref-counted pointer in the array at this+0x48 (count at +0x58), release them all and clear the count, then run
// sub_140fe3b80 (flush of pending registrations). Returns the saved alloc tag.
unsigned BGSGrassManager::ProcessAttachQueue() {
    SKD_FN(140208b00);
    Struct_140206b80* self = (Struct_140206b80*)this;
    unsigned saved = core1_tlsAllocTag;  // src: GUESS (high) previous alloc tag, restored on exit
    core1_tlsAllocTag = 0x22;
    volatile long* spinLock = (volatile long*)&self->attachQueueLock;  // src: GUESS (medium) lock at this+0x40
    while (_InterlockedCompareExchange(spinLock, 1, 0))
        Sleep(0);
    _mm_mfence();
    for (unsigned j = 0; j < self->attachQueueCount; ++j) {  // src: GUESS (low) loop index
        NiNode* owner = self->grassNode;  // src: GUESS (medium) vfunc receiver
        NiAVObject* entry = (NiAVObject*)((void**)self->attachQueue)[j];  // src: GUESS (medium) array element
        owner->AttachChild(entry, 1);
    }
    char** refs = (char**)self->attachQueue;  // src: GUESS (medium) ref-counted pointer array
    if (refs) {
        unsigned n = self->attachQueueCount;  // src: GUESS (medium) element count
        if (n) {
            u64 remaining = n;  // src: GUESS (low) release loop counter
            do {
                NiRefObject* ref = (NiRefObject*)*refs;  // src: GUESS (low) current ref-counted object
                if (ref && _InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
                    ref->DeleteThis();
                ++refs;
                --remaining;
            } while (remaining);
        }
        self->attachQueueCount = 0;
    }
    BSMultiStreamInstanceTriShape_ProcessGroupAttachQueue();
    if (spinLock) {
        *spinLock = 0;
        _mm_mfence();
    }
    core1_tlsAllocTag = saved;
    return saved;
}

// sub_140206d40  name: BGSGrassManager::AddCellGrass  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140206d40: BGSGrassManager per-cell grass generation (a1 = manager, a2 = cell, a3 = cancel flag byte).
// Under alloc tag 0x22 and two cell locks (a2+0x30, a2+0x38): if grass is enabled, for each of the 4 quadrants walks the
// 16x16 (step 2*a1+0x70) sample grid, asks the cell for up to 16 grass entries per sample (sub_1402afb20), finds/creates
// the grass-type record (sub_140209c60 / sub_14020a990 + array at cell+0x48), and calls sub_140209020 to emit the
// instances; finally (a1[1]) writes the Grass\<worldspace>x####y####.gid cache (little-endian) and the console variant
// GrassConsole\...gid (big-endian) through loose-file writers.
unsigned BGSGrassManager::AddCellGrass(TESObjectCELL* arCell /* name src: FO4_PDB */, void* abCancel__p) {
    SKD_FN(140206d40);
    Struct_140206d40_a3* abCancel /* name src: FO4_PDB */ = (Struct_140206d40_a3*)abCancel__p;
    unsigned saved = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x22;
    if (!abCancel->isCancelled) {
        Opaque_140206d40_g1* createGuard = 0;
        BSAutoLock_BSSpinLock_ctor((void**)&createGuard, (volatile unsigned long*)&arCell->grassCreateLock);
        unsigned quadrant = 0;
        unsigned char loaded = abCancel->isCancelled;
        if (!abCancel->isCancelled) {
            if (((Struct_140206b80*)this)->enabled) {
                if (bAllowLoadGrass_Grass) {
                    loaded = BGSGrassManager_AddCellGrassFromBuffer(((Struct_140206b80*)this), arCell);
                    if (!loaded)
                        loaded = BGSGrassManager_AddCellGrassFromFile(((Struct_140206b80*)this), arCell);
                }
            }
            if (((Struct_140206b80*)this)->enabled && !loaded && bAllowCreateGrass_Grass) {
                int cellX = 0, cellY = 0;
                TESObjectCELL_GetDataXandY((char*)arCell, (char*)&cellX, (char*)&cellY);
                int cx = cellX / 12;
                int cy = cellY / 12;
                int step = 2 * ((Struct_140206b80*)this)->halfTileVertices;
                TESObjectLAND* land = arCell->GetLand();
                CellGrassArray* grassArray = ExtraDataList_GetGrassHandleArray((char*)&arCell->extraList, 1);
                char arr[16 * 0x50];
                {
                    char* p = arr;
                    for (int n = 0x10; n; --n) {
                        sub_141522230(p);
                        p += 0x50;
                    }
                }
                BSRandom_Seed(GetSharedRandomGenerator(), cellY * cellX);
                quadrant = 0;
                do {
                    if (abCancel->isCancelled)
                        break;
                    if (arCell->GetLand()) {
                        TESObjectLAND* landRef = arCell->GetLand();
                        if (TESObjectLAND_GetGeometry_b0fc0(landRef, quadrant)) {
                            int gx = ((Struct_140206b80*)this)->halfTileVertices;
                            if (gx < 0x10) {
                                do {
                                    if (abCancel->isCancelled)
                                        break;
                                    int gy = ((Struct_140206b80*)this)->halfTileVertices;
                                    if (gy < 0x10) {
                                        int stride = 0x11 * step;
                                        int vertexIndex = gx + 0x11 * gy;
                                        do {
                                            if (abCancel->isCancelled)
                                                break;
                                            float pos[3];
                                            ((unsigned long long*)pos)[0] = 0;
                                            pos[2] = 0.0f;
                                            TESObjectLAND_GetVertexLocation(land, quadrant, vertexIndex, 0, 0, pos);
                                            pos[2] = 0.0f;
                                            float fs = (float)(long long)((Struct_140206b80*)this)->halfTileSize;
                                            pos[0] = pos[0] - fs;
                                            pos[1] = pos[1] - fs;
                                            int cnt = land->GetGrassParameters(quadrant, vertexIndex, arr, 0x10);
                                            if (cnt > 0) {
                                                s64 left = cnt;
                                                int i = 0;
                                                unsigned* key = (unsigned*)(arr + 8);
                                                do {
                                                    char* str;
                                                    BSFixedString_ctor_b1040((void**)&str, (void* const*)InputEvent_QUserEvent_7eed0());
                                                    long long off = 0x50ll * i;
                                                    u64 grassKey;
                                                    BSMultiStreamInstanceTriShape* grassShape = BGSGrassManager_LoadGrassType(((Struct_140206b80*)this), arr + off, cx, cy, &grassKey, &str);
                                                    if (grassShape) {
                                                        if (!grassShape->GetIsAddingInstances())
                                                            grassShape->BeginAddingInstances((*(unsigned*)&NUM_FLOATS_PER_INSTANCE));
                                                        if (!arCell->GetGrassData(grassShape)) {
                                                            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                                                                (*(MemoryManager*)&MemoryManager_Instance_cbuffer).OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                                                            Struct_140206d40* m = (Struct_140206d40*)MemoryManager_Allocate_size_align_aligned(&(*(MemoryManager*)&MemoryManager_Instance_cbuffer), 0x48, 0, false);
                                                            Struct_140206d40* grassEntry = (Struct_140206d40*)(m ? (char*)CellGrassData_ctor(m) : 0);
                                                            NiRefObject* oldShape = (NiRefObject*)grassEntry->unk10;
                                                            if (((char*)oldShape) != (char*)grassShape) {
                                                                _InterlockedIncrement((volatile long*)&grassShape->_refCount);
                                                                grassEntry->unk10 = grassShape;
                                                                if (oldShape) {
                                                                    if (_InterlockedExchangeAdd((volatile long*)&oldShape->_refCount, -1) == 1)
                                                                        oldShape->DeleteThis();
                                                                }
                                                            }
                                                            grassEntry->unk00 = grassKey;
                                                            BSFixedString_assign_b11e0((char**)&grassEntry->unk08, &str);
                                                            IAllocatorFunctor_140206d40 f;
                                                            f.vtbl = vtbl_1417e16e8;
                                                            f.alloc = grassArray;
                                                            unsigned idx = BSTArrayBase_AddUninitialized(&grassArray->capacity, &f, grassArray->count, 8);
                                                            if (idx != 0xFFFFFFFFu)
                                                                ((char**)grassArray->data)[idx] = (char*)grassEntry;
                                                        }
                                                        // parameter block for sub_140209020
                                                        char sb[0x48];
                                                        *(int*)(sb + 0x00) = cellX;
                                                        *(int*)(sb + 0x04) = cellY;
                                                        *(unsigned*)(sb + 0x08) = quadrant;
                                                        *(void**)(sb + 0x10) = land;
                                                        *(float**)(sb + 0x18) = pos;
                                                        *(char**)(sb + 0x20) = arr + off;
                                                        *(char**)(sb + 0x28) = arr + 0x28 + off;
                                                        *(float*)(sb + 0x34) = 0.0f;
                                                        *(int*)(sb + 0x38) = 8;
                                                        *(float*)(sb + 0x3c) = TESObjectCELL_GetExteriorWaterHeight(arCell);
                                                        *(unsigned long long*)(sb + 0x40) = 0;
                                                        TESObjectREFR* form = (TESObjectREFR*)TESForm_GetFormByNumericID(*key);
                                                        if (form) {
                                                            *(float*)(sb + 0x34) =
                                                                (float)(int)((unsigned short (*)(char*))(*(const TESGrass_vtbl**)(form))->GetDistanceFromWaterLevel)((char*)form);
                                                            *(int*)(sb + 0x38) = (int)(long long)((void* (*)(void*))(*(const TESGrass_vtbl**)(form))->GetUnderwaterState)(form);
                                                            *(unsigned*)(sb + 0x40) =
                                                                (unsigned char)((unsigned char (*)(char*))(*(const TESGrass_vtbl**)(form))->GetMinSlopeDegrees)((char*)form);
                                                            *(unsigned*)(sb + 0x44) =
                                                                (unsigned char)((unsigned char (*)(char*))(*(const TESGrass_vtbl**)(form))->GetMaxSlopeDegrees)((char*)form);
                                                        }
                                                        *(float*)(sb + 0x30) = 1.0f;
                                                        unsigned n = BGSGrassManager_CreateGrass(((Struct_140206b80*)this), sb);
                                                        if (n)
                                                            grassShape->AddInstances(n, ((Struct_140206b80*)this)->instanceBuffer);
                                                    }
                                                    BSFixedString_Release(&str);
                                                    ++i;
                                                    key += 0x14;
                                                    --left;
                                                } while (left);
                                            }
                                            gy += step;
                                            vertexIndex += stride;
                                        } while (gy < 0x10);
                                    }
                                    gx += step;
                                } while (gx < 0x10);
                            }
                        }
                    }
                    {
                        unsigned char t = BSMultiStreamInstanceTriShape_bQueuedGroupAttach;
                        if (((Struct_140206b80*)this)->generateDataFiles)
                            t = 0;
                        BSMultiStreamInstanceTriShape_bQueuedGroupAttach = t;
                    }
                    if (grassArray->capacity) {
                        unsigned k = 0;
                        do {
                            Struct_140206d40_e* e = (Struct_140206d40_e*)((char**)grassArray->data)[k];
                            BSInstanceTriShape* r = (BSInstanceTriShape*)e->instanceShape;
                            if (r->GetIsAddingInstances()) {
                                Struct_140206d40_e2* arrayEntry = (Struct_140206d40_e2*)((char**)grassArray->data)[k];
                                BSInstanceTriShape* instanceShape = (BSInstanceTriShape*)arrayEntry->instanceShape;
                                instanceShape->DoneAddingInstances(&arrayEntry->instanceRange);
                            }
                            ++k;
                        } while (k < grassArray->capacity);
                    }
                    ++quadrant;
                } while (quadrant < 4);

                if (((Struct_140206b80*)this)->generateDataFiles && grassArray->capacity) {
                    // ---- Grass\<name>x####y####.gid (little endian)
                    char Buffer[0x110];
                    TESWorldSpace* nameObj = 0;
                    if ((*(unsigned char*)&arCell->cellFlags & 1) == 0)
                        nameObj = arCell->worldSpace;
                    const char* nm = nameObj->GetFormEditorID();
                    crt_sprintf_s_18990(Buffer, 0x104, "Grass\\%sx%04dy%04d.gid", nm, cellX, cellY);
                    LooseLoc loc;
                    loc.b8 = 0;
                    loc.vtbl = vtbl_1417ff6e0;
                    BSFixedString_ctor_b0f90(&loc.str, "data\\");
                    loc.d18 = 0x10000;
                    loc.b1c = 0;
                    BSResource_LooseFileLocation_DeleteFileA((char*)&loc, Buffer);
                    char writer[0x20];
                    BSOStream_ctor_e4900(writer, Buffer, 0);
                    if (writer[0x10]) {
                        unsigned cnt = grassArray->capacity;
                        wr(writer, &cnt, 4);
                        unsigned k = 0;
                        if (grassArray->capacity) {
                            do {
                                Struct_140206d40_e* e = (Struct_140206d40_e*)((char**)grassArray->data)[k];
                                char* sname = e->sname;
                                unsigned long long len = -1;
                                do
                                    ++len;
                                while (sname[len + 7]);
                                unsigned nameLength = (unsigned)len + 1;
                                Struct_140206d40_ref* ref = (Struct_140206d40_ref*)*(char**)(((char**)grassArray->data)[k] + 0x10);
                                Struct_140206d40_rb* rb = (Struct_140206d40_rb*)ref->shaderProperty;
                                wr(writer, &nameLength, 4);
                                BSIOStreamTraits_Write(writer + 8, (long long)(sname + 7), nameLength);
                                unsigned f184 = rb->unk184;
                                wr(writer, &f184, 4);
                                unsigned id = *(unsigned*)((char**)grassArray->data)[k];
                                wr(writer, &id, 4);
                                unsigned long long fl = rb->shaderFlags;
                                unsigned char b1 = (fl & 0x100000000000ull) != 0;
                                wr(writer, &b1, 1);
                                unsigned char b2 = (fl & 0x80000000000ull) != 0;
                                wr(writer, &b2, 1);
                                unsigned char b3 = (fl & 0x40000000000ull) != 0;
                                wr(writer, &b3, 1);
                                unsigned groupCount = *(unsigned*)(((char**)grassArray->data)[k] + 0x28);
                                wr(writer, &groupCount, 4);
                                unsigned q = 0;
                                while (q < *(unsigned*)(((char**)grassArray->data)[k] + 0x28)) {
                                    unsigned el = (*(unsigned**)(((char**)grassArray->data)[k] + 0x18))[q];
                                    ++q;
                                    BSMultiStreamInstanceTriShape_SaveGroup((char*)ref, el, writer, (*(unsigned*)&NUM_FLOATS_PER_INSTANCE), 0);
                                }
                                ++k;
                            } while (k < grassArray->capacity);
                        }
                    }
                    BSOStream_dtor(writer);
                    loc.vtbl = vtbl_1417ff6e0;
                    BSFixedString_Release(&loc.str);
                    loc.vtbl = vtbl_1417ff5b8;
                    if (loc.b8)
                        ((void (*)(void*))vtbl_1417ff5b8[2])(&loc);

                    // ---- GrassConsole\<name>x####y####.gid (big endian)
                    char Buffer2[0x110];
                    nameObj = 0;
                    if ((*(unsigned char*)&arCell->cellFlags & 1) == 0)
                        nameObj = arCell->worldSpace;
                    nm = nameObj->GetFormEditorID();
                    crt_sprintf_s_18990(Buffer2, 0x104, "GrassConsole\\%sx%04dy%04d.gid", nm, cellX, cellY);
                    LooseLoc loc2;
                    loc2.b8 = 0;
                    loc2.vtbl = vtbl_1417ff6e0;
                    BSFixedString_ctor_b0f90(&loc2.str, "data\\");
                    loc2.d18 = 0x10000;
                    loc2.b1c = 0;
                    BSResource_LooseFileLocation_DeleteFileA((char*)&loc2, Buffer2);
                    char bigEndianWriter[0x20];
                    BSOStream_ctor_e4900(bigEndianWriter, Buffer2, 0);
                    if (bigEndianWriter[0x10]) {
                        unsigned t = _byteswap_ulong(grassArray->capacity);
                        wr(bigEndianWriter, &t, 4);
                        unsigned k = 0;
                        if (grassArray->capacity) {
                            do {
                                Struct_140206d40_e* e = (Struct_140206d40_e*)((char**)grassArray->data)[k];
                                char* sname = e->sname;
                                unsigned long long len = -1;
                                do
                                    ++len;
                                while (sname[len + 7]);
                                unsigned nameLength = (unsigned)len + 1;
                                Struct_140206d40_ref* ref = (Struct_140206d40_ref*)*(char**)&e->instanceShape;
                                Struct_140206d40_rb* rb = (Struct_140206d40_rb*)ref->shaderProperty;
                                t = _byteswap_ulong(nameLength);
                                wr(bigEndianWriter, &t, 4);
                                BSIOStreamTraits_Write(bigEndianWriter + 8, (long long)(sname + 7), nameLength);
                                unsigned f184 = _byteswap_ulong(rb->unk184);
                                wr(bigEndianWriter, &f184, 4);
                                t = _byteswap_ulong(*(unsigned*)((char**)grassArray->data)[k]);
                                wr(bigEndianWriter, &t, 4);
                                unsigned long long fl = rb->shaderFlags;
                                unsigned char b1 = (fl & 0x100000000000ull) != 0;
                                wr(bigEndianWriter, &b1, 1);
                                unsigned char b2 = (fl & 0x80000000000ull) != 0;
                                wr(bigEndianWriter, &b2, 1);
                                unsigned char b3 = (fl & 0x40000000000ull) != 0;
                                wr(bigEndianWriter, &b3, 1);
                                t = _byteswap_ulong(*(unsigned*)(((char**)grassArray->data)[k] + 0x28));
                                wr(bigEndianWriter, &t, 4);
                                unsigned q = 0;
                                while (q < *(unsigned*)(((char**)grassArray->data)[k] + 0x28)) {
                                    unsigned el = (*(unsigned**)(((char**)grassArray->data)[k] + 0x18))[q];
                                    ++q;
                                    BSMultiStreamInstanceTriShape_SaveGroup((char*)ref, el, bigEndianWriter, (*(unsigned*)&NUM_FLOATS_PER_INSTANCE), 1);
                                }
                                ++k;
                            } while (k < grassArray->capacity);
                        }
                    }
                    BSOStream_dtor(bigEndianWriter);
                    loc2.vtbl = vtbl_1417ff6e0;
                    BSFixedString_Release(&loc2.str);
                    loc2.vtbl = vtbl_1417ff5b8;
                    if (loc2.b8)
                        ((void (*)(void*))vtbl_1417ff5b8[2])(&loc2);
                }
            }
            Opaque_140206d40_g2* taskGuard = 0;
            BSAutoLock_BSSpinLock_ctor((void**)&taskGuard, (volatile unsigned long*)&arCell->grassTaskLock);
            sub_1402cb6d0((char*)arCell, 0);
            unlockGuard(taskGuard);
        }
        unlockGuard(createGuard);
    }
    core1_tlsAllocTag = saved;
    return saved;
}
