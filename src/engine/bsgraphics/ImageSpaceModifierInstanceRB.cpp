// ImageSpaceModifierInstanceRB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceModifierInstanceRB.h
#include "types/NiAVObject.h"
#include "types/ImageSpaceModifierInstanceRB.h"
#include <windows.h>
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct NiBound;

namespace {
// Struct_1402a4ca0_a4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a4ca0_a4 {
    unsigned char _pad_0[0xE4];
    unsigned char worldBound[0x4];  // E4  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a4ca0_a4) == 0xE8, "Struct_1402a4ca0_a4 layout");
}
extern "C" long long ImageSpaceManager_GetRadialBlurCenterFromWorldBound(const NiBound* p, void* out);  // 1414eed20
extern "C" char DAT_14181ec50[];
extern "C" void ImageSpaceManager_ApplyModData(void*, void*);  // 1414eece0
extern "C" float DAT_14181ee4c;
extern "C" float DAT_1431a5810;
extern "C" char* DAT_1433d40a0;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct ImageSpaceModifierInstanceTemp;
struct MemoryManager;
struct NiAVObject;
extern "C" ImageSpaceModifierInstanceTemp* ImageSpaceModifierInstanceTemp_ctor(void*, float, float, NiAVObject*, float);  // 1402a4630
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char* DAT_1432303b8;
extern "C" char vtbl_14181ec50[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    // Swaps the thread-local alloc tag for the lifetime of the scope.
    __forceinline TagScope(unsigned v /* src: GUESS (medium) new alloc tag */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
__forceinline void* mmAlloc(unsigned long long sz /* src: GUESS (high) allocation size */) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, 0);
}
struct Obj {
    void* vt;
    volatile long rc;
    char _c[0x24];
    unsigned long long q30, q38, q40;
    float f48, f4c, f50, f54, f58;
    int i5c, i60;
    unsigned long long q68, q70;
    static void* operator new(unsigned long long) { return mmAlloc(0x78); }
    static void operator delete(void*) {}
    Obj(float f48Val /* src: GUESS (medium) stored to f48 */,
        float f4cVal /* src: GUESS (medium) stored to f4c */,
        float f50Val /* src: GUESS (medium) stored to f50 */,
        float f54Val /* src: GUESS (medium) stored to f54 */,
        float f58Val /* src: GUESS (medium) stored to f58 */,
        int* params /* src: GUESS (medium) two ints copied to i5c/i60 */,
        float extra /* src: GUESS (low) passed through to sub_1402a4630 */) {
        ImageSpaceModifierInstanceTemp_ctor(this, -10001.0f, f48Val, 0, extra);
        vt = vtbl_14181ec50;
        q30 = q38 = q40 = 0;
        *(unsigned long long*)&f48 = 0;
        *(unsigned long long*)&f50 = 0;
        *(unsigned long long*)&f58 = 0;
        *(unsigned long long*)&i60 = 0;
        q68 = q70 = 0;
        f48 = f48Val;
        f50 = f50Val;
        f4c = f4cVal;
        f54 = f54Val;
        f58 = f58Val;
        i5c = params[0];
        i60 = params[1];
    }
};
struct Node {
    Obj* obj;
    Node* next;
    static void* operator new(unsigned long long) { return mmAlloc(0x10); }
    static void operator delete(void*) {}
    Node(Obj* o /* src: GUESS (high) object this node references */) {
        obj = o;
        _InterlockedIncrement(&o->rc);
        obj = o;
        next = 0;
    }
};
}

// sub_1402a4ca0  name: ImageSpaceModifierInstanceRB::ImageSpaceModifierInstanceRB  // src: FO4_PDB (order: between 1402a4c50 and 1402a4da0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 221, here 237)
// sub_1402a4ca0: ImageSpaceModifierInstanceRB-style ctor; calls base init, sets vtable, zeroes fields, copies floats and a 2-dword record.
// locals: src: GUESS (confidence: medium) (named from their use)
ImageSpaceModifierInstanceRB* ImageSpaceModifierInstanceRB::Construct_1402a4ca0(float value0 /* src: GUESS (low) */, float value1 /* src: GUESS (low) */, void* modifier /* src: GUESS (medium) */, float value2 /* src: GUESS (low) */, float value3 /* src: GUESS (low) */, float value4 /* src: GUESS (low) */, float value5 /* src: GUESS (low) */, float value6 /* src: GUESS (low) */, unsigned int* blurCenter /* src: GUESS (medium) */) {
    SKD_FN(1402a4ca0);
    this->Construct(value1, value0, modifier, value2);
    *(void**)this = ImageSpaceModifierInstanceRB_vftable;
    this->data = 0;
    this->unk38 = 0;
    this->unk40 = 0;
    *(long long*)&this->unk48 = 0;
    *(long long*)&this->start = 0;
    *(long long*)&this->downStart = 0;
    *(long long*)&this->blurCenterY = 0;
    this->unk68 = 0;
    this->unk70 = 0;
    if (modifier) {
        alignas(8) char valueStorage[8];  // sub_1414eed20 -> sub_141566070 writes 8 bytes (two floats)
        ImageSpaceManager_GetRadialBlurCenterFromWorldBound((const NiBound*)((Struct_1402a4ca0_a4*)modifier)->worldBound, valueStorage);
    }
    this->unk48 = value0;
    this->rampUp = value3;
    this->start = value4;
    this->rampDown = value5;
    this->downStart = value6;
    *(uint32_t*)&this->blurCenterX = blurCenter[0];
    *(uint32_t*)&this->blurCenterY = blurCenter[1];
    return this;
}

// sub_1402a4da0  name: ImageSpaceModifierInstanceRB::Apply  // src: LE_MAP (?Apply@ImageSpaceModifierInstanceRB@@UAEXXZ, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1402a4da0: clamp-reset a1+0x20 when <= -10001, refresh a1+0x5c/0x60 from sub_1414eed20, tail-call sub_1414eece0.
__int64 ImageSpaceModifierInstanceRB::Update() {
    SKD_FN(1402a4da0);
    if (this->strength > 0.0f) {
        if (this->age <= kFloat_Neg10001_copy2)
            this->age = g_Main_OnIdle_float;
        NiAVObject* target = this->target;  // src: GUESS (medium) (node whose +0xe4 block is read)
        if (target) {
            float refreshed[2];  // src: GUESS (low) (two floats returned by sub_1414eed20)
            ((__int64 (*)(__int64 a1, __int64 a2))ImageSpaceManager_GetRadialBlurCenterFromWorldBound)((__int64)(&target->worldBound), (__int64)refreshed);
            this->blurCenterX = refreshed[0];
            this->blurCenterY = refreshed[1];
        }
        // Shared helper takes the global context and this object's data block.
        typedef __int64 (*Fn2)(char*, char*);
        return ((Fn2)ImageSpaceManager_ApplyModData)(ImageSpaceManager_pInstance, (char*)&this->data);
    }
    return 0;
}

// sub_1402a5260  name: ImageSpaceModifierInstanceRB::PrintInfo  // src: LE_MAP (?PrintInfo@ImageSpaceModifierInstanceRB@@UAEXPAD@Z, matched by unique string "  RB  Rampup: %f  Start: %f  Rampdown: %f  DownS..."; was: ImageSpaceModifierInstanceRB::PrintInfo (src: FNV_XBOX_PDB))
// sub_1402a5260: formats the RB rampup/start/rampdown/str debug line into dstBuf (cap 0x800).
void ImageSpaceModifierInstanceRB::PrintInfo(char* dstBuf /* src: GUESS (low) */) {
    SKD_FN(1402a5260);
    return (void)(crt_sprintf_s_18990(
        dstBuf,
        0x800u,
        "  RB  Rampup: %f  Start: %f  Rampdown: %f  DownStart: %f  Str: %f",
        (double)this->rampUp,
        (double)this->start,
        (double)this->rampDown,
        (double)this->downStart,
        (double)this->strength));
}

// sub_1402a5670  name: ImageSpaceModifierInstanceRB::~ImageSpaceModifierInstanceRB  // src: FNV_XBOX_PDB (vtable slot 0x0 of ImageSpaceModifierInstanceRB, by order between named slots)
// sub_1402a5670: calls sub_1402a52d0(this); if (flag & 1) sub_1415a743c(this, 0x78); returns this.
ImageSpaceModifierInstanceRB* ImageSpaceModifierInstanceRB::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1402a5670);
    this->ImageSpaceModifierInstance::Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x78);
    return this;
}

// sub_1402a5020  name: ImageSpaceModifierInstanceRB::Trigger  // src: LE_MAP (?Trigger@ImageSpaceModifierInstanceRB@@SAPAV1@MMMMMABVNiPoint2@@M@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1402a5020 -- create an ImageSpaceModifierInstanceRB (priority -10001) with the given float
// params, add a reference, append it to the global modifier list (g+0x108 chain) and return it.
// Under alloc-tag 0x21.
// static
void* ImageSpaceModifierInstanceRB::Trigger(float f48Val /* src: GUESS (low) forwarded to Obj ctor */, float f4cVal /* src: GUESS (low) forwarded to Obj ctor */, float f50Val /* src: GUESS (low) forwarded to Obj ctor */, float f54Val /* src: GUESS (low) forwarded to Obj ctor */, float f58Val /* src: GUESS (low) forwarded to Obj ctor */, int* params /* src: GUESS (low) forwarded to Obj ctor */, float extra /* src: GUESS (low) forwarded to Obj ctor */) {
    SKD_FN(1402a5020);
    TagScope tag(0x21);  // src: GUESS (medium) RAII alloc-tag scope
    Obj* obj = new Obj(f48Val, f4cVal, f50Val, f54Val, f58Val, params, extra);  // src: GUESS (high) created instance
    if (obj) _InterlockedIncrement(&obj->rc);
    Node** listLink = (Node**)(g_tes + 0x108);  // src: GUESS (medium) global modifier list head
    if (obj) {
        // Walk to the last link in the chain.
        for (Node** cursor = (Node**)listLink[1]; cursor; cursor = (Node**)cursor[1]) listLink = cursor;  // src: GUESS (medium) chain cursor
        if (*listLink) {
            Node* node = new Node(obj);  // src: GUESS (medium) new list node
            listLink[1] = node;
        } else {
            _InterlockedIncrement(&obj->rc);
            *listLink = (Node*)obj;
        }
    }
    if (obj && _InterlockedExchangeAdd(&obj->rc, -1) == 1) ((NiRefObject*)obj)->DeleteThis();
    return obj;
}
