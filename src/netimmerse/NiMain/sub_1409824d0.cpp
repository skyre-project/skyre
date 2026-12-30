// name: `anonymous namespace'::SnapToNodeFunctor::operator()  // src: LE_MAP (??RSnapToNodeFunctor@?A0x511c78f2@@QAE?AW4ForEachResult@BSContainer@@PAVBGSSkillPerkTreeNode@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 7.8 above the next one)
// Written from the retail asm (gaps6, 2026-11-22). a1 = constellation builder (+0x30 BSTArray<StatsNode*>, +0x48 skill
// actor value, +0x50 tree NiNode (parent), +0x58 star model, +0x60 line model, +0x68 offset, +0x74 up axis, +0x80 grid width),
// rec = perk-grid record (+0x8 index, +0x10/+0x20 children, +0x40 perk, +0x4c/+0x50 grid x/y, +0x60/+0x64 offsets).
// Grid -> local position: x = (w/2 - (gx + ox)) * DAT_1420ada90, y = (gy + oy) * DAT_1420adaa8,
// z = DAT_1420adad8 - (gy + oy) * DAT_1420adac0. Always returns 1.
#include "types/BSIntrusiveRefCounted.h"
#include "types/NiNode.h"
#include "types/BGSSkillPerkTreeNode.h"
#include "types/StatsNode.h"
#include "types/MemoryManager.h"
#include "types/NiAVObject.h"
#include "types/Struct_140981530.h"
#include "types/NiObject.h"
#include <math.h>
#include <intrin.h>

namespace {
// Struct_1409824d0_star: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409824d0_star {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409824d0_star) == 0xC, "Struct_1409824d0_star layout");
}

namespace {
// Struct_1409824d0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409824d0_arr {
    void* storage;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char itemCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409824d0_arr) == 0x18, "Struct_1409824d0_arr layout");
}

namespace {
// Struct_1409824d0_ln: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409824d0_ln {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned int refCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    char* line;                        // 20  src: GUESS (low)
    char* starNode;                        // 28  src: GUESS (medium)
    unsigned int childIndex;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1409824d0_ln) == 0x38, "Struct_1409824d0_ln layout");
}

// Opaque_1409824d0_proj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409824d0_proj;

#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_1409824d0_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409824d0_b {
    unsigned char _pad_0[0x30];
    unsigned char statNodes[0x20];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* parentNode;                        // 50  src: GUESS (medium)
    void* starModel;                        // 58  src: GUESS (medium)
    void* lineModel;                        // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409824d0_b) == 0x68, "Struct_1409824d0_b layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiObject* NiObject_Clone_dc850(void* self);  // 140edc850
extern "C" char* StatsNode_ctor(char* self, int a2, int flags40, int a4, char* ref50, char* ref58);  // 1409804a0
extern "C" unsigned BSTArrayBase_AppendAddRef(void* arr, StatsNode* node);  // 140980fd0
extern "C" char* NiNode_Ctor(char* self, unsigned short n);  // 140ee1940
extern "C" void SimpleAnimationGraphManagerHolder_ctor(char* self);  // 140556200
extern "C" bool SimpleAnimationGraphManagerHolder_CreateBackgroundSimpleManager(char* self, void* a2, void* a3, unsigned int a4);  // 140556360
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned elemSize);  // 140ce0a20

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_141b5be14;  // 0.5
extern "C" float DAT_141b5be28;  // 1.0
extern "C" float DAT_141b5bdb0;  // 1e-6
extern "C" float DAT_1420ada90;  // grid x scale (setting)
extern "C" float DAT_1420adaa8;  // grid y scale (setting)
extern "C" float DAT_1420adac0;  // grid z slope (setting)
extern "C" float DAT_1420adad8;  // grid z base (setting)
extern "C" float DAT_1420adb98;  // line length scale (setting)
extern "C" char* DAT_1420bb930;  // line node graph / project name
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1419801c0[];  // LineNode (RTTI)

namespace {
typedef void* (*VGet)(void*);
typedef void (*VAttach)(char*, void*, bool);
typedef void (*VDel)(char*);
typedef void (*VDtor)(char*, unsigned);

inline void* vfn(void* obj, int off) { return *(void**)(*(char**)obj + off); }
inline float F(char* b, int o) { return *(float*)(b + o); }
inline unsigned U(char* b, int o) { return *(unsigned*)(b + o); }

inline char* mmAlloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

inline char* instance(char* model) {
    if (!model)
        return nullptr;
    void* o = NiObject_Clone_dc850(model);
    return (char*)((VGet)vfn(o, 0x18))(o);
}

inline void releaseNi(char* p) {
    if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
        ((VDel)vfn(p, 8))(p);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1409824d0(Struct_1409824d0_b* b /* src: GUESS (medium) (constellation builder, a1) */, BGSSkillPerkTreeNode* rec /* src: GUESS (medium) (perk-grid record) */) {
    if (!rec || !(*(uint64_t*)&rec->perk))
        return 1;
    Struct_1409824d0_star* star = (Struct_1409824d0_star*)instance((char*)b->starModel);
    if (star)
        _InterlockedIncrement((volatile long*)&star->refCount);

    char* mem = mmAlloc(0x68);
    StatsNode* node0 = (StatsNode*)(mem ? StatsNode_ctor(mem, U((char*)b, 0x48), 0, U((char*)rec, 8), (char*)star, (char*)b->parentNode) : nullptr);
    const float half = kFloat_0p5_copy3;
    float gy = (float)U((char*)rec, 0x50) + F((char*)rec, 0x64);
    float px = ((float)U((char*)b, 0x80) * half - ((float)U((char*)rec, 0x4c) + F((char*)rec, 0x60))) * fStatsStarXIncrement;
    float py = gy * fStatsStarYIncrement;
    float pz = fStatsStarZInitialOffset - gy * fStatsStarZIncrement;
    NiNode* o = node0->node3D;
    o->local.translate.x = px;
    o->local.translate.y = py;
    o->local.translate.z = pz;
    BSTArrayBase_AppendAddRef(&b->statNodes, node0);

    mem = mmAlloc(0x128);
    char* ni = mem ? NiNode_Ctor(mem, 0) : nullptr;
    mem = mmAlloc(0x68);
    StatsNode* node1 = (StatsNode*)(mem ? StatsNode_ctor(mem, U((char*)b, 0x48), 1, U((char*)rec, 8) + U((char*)b, 0x48), ni, nullptr) : nullptr);
    NiAVObject* secondNode = (NiAVObject*)*(char**)&node1->node3D;
    secondNode->local.translate.x = px + F((char*)b, 0x68);
    secondNode->local.translate.y = py + F((char*)b, 0x6c);
    secondNode->local.translate.z = pz + F((char*)b, 0x70);
    BSIntrusiveRefCounted* parent = (BSIntrusiveRefCounted*)b->parentNode;
    ((VAttach)vfn(parent, 0x1a8))((char*)parent, secondNode, true);
    BSTArrayBase_AppendAddRef(&b->statNodes, node1);

    for (unsigned i = 0; i < U((char*)rec, 0x20); ++i) {
        char* c = ((char**)((*(uint64_t*)&rec->children.data)))[i];
        float cy = (float)U(c, 0x50) + F(c, 0x64);
        float qx = ((float)U((char*)b, 0x80) * half - ((float)U(c, 0x4c) + F(c, 0x60))) * fStatsStarXIncrement;
        float qy = cy * fStatsStarYIncrement;
        float qz = fStatsStarZInitialOffset - cy * fStatsStarZIncrement;
        NiAVObject* line = (NiAVObject*)instance((char*)b->lineModel);
        if (line) {
            _InterlockedIncrement((volatile long*)&line->_refCount);
            float dz = qz - pz;
            float dy = qy - py;
            float dx = qx - px;
            float len = sqrtf(dx * dx + dy * dy + dz * dz);
            float nx, ny, nz;
            if (len > kFloat_1em6_copy2) {
                float inv = kFloat_1_copy10 / len;
                nx = dx * inv;
                ny = inv * dy;
                nz = inv * dz;
            } else {
                nx = 0.0f;
                ny = 0.0f;
                nz = 0.0f;
            }
            float ux = F((char*)b, 0x74), uy = F((char*)b, 0x78), uz = F((char*)b, 0x7c);
            float crossZ = ux * ny - uy * nx;
            float crossY = uz * nx - ux * nz;
            float crossX = uy * nz - uz * ny;
            float B = crossY * nx - crossX * ny;
            float C = crossX * nz - crossZ * nx;
            line->local.scale = fabsf(len * fStatsLineScale);
            float s = kFloat_1_copy10 / (len * fStatsLineScale);
            B *= s;
            C *= s;
            float A = (crossZ * ny - crossY * nz) * s;
            float* m = (float*)&line->local;
            m[0] = A;
            m[1] = nx;
            m[2] = s * crossX;
            m[3] = C;
            m[4] = ny;
            m[5] = s * crossY;
            m[6] = B;
            m[7] = nz;
            m[8] = s * crossZ;

            Struct_1409824d0_ln* ln = (Struct_1409824d0_ln*)mmAlloc(0x38);
            if (ln) {
                Opaque_1409824d0_proj* proj = (Opaque_1409824d0_proj*)g_pszInterfaceINTPerkLine01Nif;
                SimpleAnimationGraphManagerHolder_ctor((char*)ln);
                ln->refCount = 0;
                ln->vtbl = vtbl_1419801c0;
                ln->line = (char*)line;
                _InterlockedIncrement((volatile long*)&line->_refCount);
                ln->starNode = (char*)node0;
                ln->childIndex = i;
                SimpleAnimationGraphManagerHolder_CreateBackgroundSimpleManager((char*)ln, proj, line, 3);
            } else {
                ln = nullptr;
            }
            if (ln)
                _InterlockedIncrement((volatile long*)&ln->refCount);
            Struct_1409824d0_arr* arr = (Struct_1409824d0_arr*)&node0->linkLines;
            void* f[2];
            f[0] = vtbl_1417e16e8;
            f[1] = arr;
            unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->itemCount, f, arr->capacity, 8);
            if (idx != 0xffffffffu) {
                ((char**)arr->storage)[idx] = (char*)ln;
                if (ln)
                    _InterlockedIncrement((volatile long*)&ln->refCount);
            }
            NiNode* g = node0->node3D;
            ((VAttach)vfn(g, 0x1a8))((char*)g, line, true);
            if (ln && _InterlockedExchangeAdd((volatile long*)&ln->refCount, -1) == 1)
                ((VDtor)vfn(ln, 0))((char*)ln, 1);
        }
        releaseNi((char*)line);
    }
    releaseNi((char*)star);
    return 1;
}
