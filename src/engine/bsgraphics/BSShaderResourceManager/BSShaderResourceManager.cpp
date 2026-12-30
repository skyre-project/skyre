// BSShaderResourceManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShaderResourceManager.h
#include "types/MemoryManager.h"
#include "types/BSShaderResourceManager.h"
#include <stddef.h>
#include <intrin.h>
#include <windows.h>
#include "types/NiSourceTexture.h"
#include <stdint.h>
#include "types/BSShaderProperty.h"
#include "types/BSEffectShaderProperty.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415822b0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415822b0_owner {
    unsigned char _pad_0[0x30];
    void* buffer;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415822b0_owner) == 0x38, "Struct_1415822b0_owner layout");
}
// Opaque_1410184e0_a12: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410184e0_a12;

// Opaque_1415822b0_newBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415822b0_newBuf;

// Opaque_141582390_newBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141582390_newBuf;
extern "C" long long BSTriShape_Create(int, const void*, unsigned int, long long, long long, long long, long long, long long, long long, long long, long long, const void*, long long, long long, long long);  // 141017bb0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void CopyStridedFloats(unsigned int* dst, unsigned int s2, const unsigned int* src, unsigned int s4, unsigned int count, const unsigned short* idx);  // 1410193c0
extern "C" __int64 BSGraphics_CreateLines(int, __int64, unsigned int, __int64, __int64, __int64, __int64, __int64, __int64, __int64, __int64, Opaque_1410184e0_a12*, __int64, __int64, __int64);
extern "C" __int64 BSGraphics_CreateVertexBuffer(unsigned int, int, __int64, unsigned int, unsigned __int64, __int64, __int64, __int64, __int64, __int64, __int64, __int64, void*, __int64, __int64, __int64);  // 1410187b0
extern "C" long long* BSResourceNiBinaryStream_ctor_012f0(long long* self, long long* stream, char writeMode, char buffered);  // 140f012f0
extern "C" void BSResourceNiBinaryStream_dtor_014c0(long long* self);  // 140f014c0
extern "C" long long sub_14100dcc0(void* flt, void* buf, unsigned char flag, void* p);
extern "C" char DAT_143331f40[];
namespace {
struct Guard {
    char buf[0x40];
    ~Guard() { BSResourceNiBinaryStream_dtor_014c0((long long*)buf); }
};
}
extern "C" char* BSGraphics_Renderer_CreateVertexBuffer(void* mgr, unsigned size, void* src, unsigned a4mask,
                               unsigned long long a4, bool one);
extern "C" void BSShaderProperty_SetFlags(BSShaderProperty* self, unsigned id, unsigned char v);  // 1414e7ef0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141b4e690[];
namespace {
struct Struct_141582730_v4;
}
namespace {
// Struct_141582730_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141582730_a2 {
    unsigned char _pad_0[0x48];
    Struct_141582730_v4* rendererTexture;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_141582730_a2) == 0x50, "Struct_141582730_a2 layout");
}
namespace {
// Struct_141582730_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141582730_v4 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_141582730_v4) == 0x18, "Struct_141582730_v4 layout");
}
extern "C" long long sub_14100f230(void* a1, void* a2, int* outA, int* outB);

// sub_141582090  name: BSShaderResourceManager::CreateTriShape  // src: FO4_PDB (by vtable slot, confidence: medium: slot 0x1 of IRendererResourceManager; the renderer resource manager has 40 slots in FO4 and here; the body makes the shape's buffers)
// Forwarding wrapper: calls sub_141017bb0 with 15 args (a5 at slot 5, a6 at slot 10, nullptr at slot 12).
long long BSShaderResourceManager::CreateTriShape(int type /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */, long long handleA /* src: GUESS (low) */, long long handleB /* src: GUESS (low) */, long long handleC /* src: GUESS (low) */, const void* data /* src: GUESS (low) */) {
    SKD_FN(141582090);
    (void)((long long)this);  // this is only referenced here; the manager state is not used
    return BSTriShape_Create(type, data, count, handleA, handleB, 0, 0, 0, 0, handleC, 0, nullptr, 0, 0, 0);
}

// sub_1415822b0  name: ReallocAndCopyWideBuffer  // src: GUESS (confidence: low) (frees buffer at owner+0x30, allocates 2*count bytes, copies from src; no caller names)
// sub_1415822b0: reallocate (2*count)-byte buffer at obj+0x30 (free old, saturating size), then copy 2*count bytes from src.
void BSShaderResourceManager::sub_1415822b0(char* owner /* src: GUESS (low) */, const void* src /* src: GUESS (medium) */, unsigned int count /* src: GUESS (high) */) {
    SKD_FN(1415822b0);
    unsigned long long count64 = count;  // src: GUESS (medium)
    // Free the previous buffer stored at owner+0x30 before reallocating.
    Opaque_1415822b0_newBuf* oldBuf = (Opaque_1415822b0_newBuf*)((Struct_1415822b0_owner*)owner)->buffer;  // src: GUESS (high)
    if (oldBuf) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldBuf, 0);
    }
    unsigned long long allocSize = 2 * count64;  // src: GUESS (medium)
    // Saturate the size so the allocation request cannot wrap.
    if (count64 > 0x7FFFFFFFFFFFFFFFULL)
        allocSize = 0xFFFFFFFFFFFFFFFFULL;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_1415822b0_newBuf* newBuf = (Opaque_1415822b0_newBuf*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);  // src: GUESS (high)
    ((Struct_1415822b0_owner*)owner)->buffer = newBuf;
    crt_memcpy_s_0c240(newBuf, 2 * count64, src, 2 * count64);
}

// sub_141582390  name: ReplaceUInt16Buffer  // src: GUESS (confidence: low) (frees obj+0x30 buffer, allocates 2*count bytes, stores it, copies 2*count bytes from src)
// Frees the old buffer at obj+0x30, reallocates 2*count bytes (saturating), stores it, and copies 2*count bytes from src.
void BSShaderResourceManager::sub_141582390(char* obj /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(141582390);
    unsigned long long count64 = count;  // src: GUESS (medium)
    Opaque_141582390_newBuf* oldBuf = (Opaque_141582390_newBuf*)((Struct_1415822b0_owner*)obj)->buffer;  // src: GUESS (medium)
    if (oldBuf) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldBuf, false);
    }
    u64 hi;  // src: GUESS (low)
    unsigned long long lo = _umul128(2, count64, &hi);  // src: GUESS (low)
    u64 allocSize = hi ? ~0ULL : lo;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_141582390_newBuf* newBuf = (Opaque_141582390_newBuf*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium)
    ((Struct_1415822b0_owner*)obj)->buffer = newBuf;
    crt_memcpy_s_0c240(newBuf, 2 * count64, src, 2 * count64);
}

// sub_141582470  name: BSShaderResourceManager::GatherStridedElements  // src: GUESS (confidence: medium) (slot 15 of BSShaderResourceManager vtable; forwards unchanged to strided gather sub_1410193c0)
void BSShaderResourceManager::GatherStridedElements(unsigned int* dst /* src: GUESS (medium) */, unsigned int dstStride /* src: GUESS (medium) */, const unsigned int* src /* src: GUESS (medium) */, unsigned int srcStride /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, const unsigned short* idx /* src: GUESS (medium) */) {
    SKD_FN(141582470);
    CopyStridedFloats(dst, dstStride, src, srcStride, count, idx);
}

// sub_1415824e0  name: BSShaderResourceManager::ForwardToResourceBinder  // src: GUESS (confidence: low) (thin wrapper; self unused, reorders args into a 15-arg call with zeroed padding)
// sub_1415824e0: forwards to sub_1410184e0 with a5/a6 and zeroed stack args (15-arg call)
__int64 BSShaderResourceManager::ForwardToResourceBinder(int mode /* src: GUESS (low) */, unsigned int slot /* src: GUESS (low) */, __int64 inputFirst /* src: GUESS (low) */, __int64 inputSecond /* src: GUESS (low) */, __int64 inputThird /* src: GUESS (low) */, __int64 inputFourth /* src: GUESS (low) */) {
    SKD_FN(1415824e0);
    // Callee takes 15 args; the trailing ones are zeroed padding.
    return BSGraphics_CreateLines(mode, inputFourth, slot, inputFirst, inputSecond, 0, 0, 0, 0, inputThird, 0, 0, 0, 0, 0);
}

// sub_141582570  name: BSShaderResourceManager::CreateVertexBuffer  // src: GUESS (confidence: medium) (slot 20 of BSShaderResourceManager vtable; forwards to a 0x178-byte vertex buffer allocator)
// sub_141582570: forwarding wrapper around sub_1410187b0 (zero-filled args, returns result)
__int64 BSShaderResourceManager::CreateVertexBuffer(unsigned int shaderType /* src: GUESS (low) */, int index /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, unsigned __int64 key /* src: GUESS (low) */, __int64 buffer /* src: GUESS (low) */, __int64 data /* src: GUESS (low) */, __int64 context /* src: GUESS (low) */) {
    SKD_FN(141582570);
    return BSGraphics_CreateVertexBuffer(shaderType, index, context, flags, key, buffer, 0, 0, 0, 0, data, 0, nullptr, 0, 0, 0);
}

// sub_141582680  name: BSShaderResourceManager::LoadSourceTextureFromStream_141582680  // src: GUESS (confidence: medium) (wraps texture's resource stream in BSResourceNiBinaryStream, passes it to sub_14100dcc0, stores resu)
// sub_141582680: builds a 0x40-byte guarded helper from a2+0x40, stores sub_14100dcc0 result at a2+0x48, releases helper.
void BSShaderResourceManager::LoadSourceTextureFromStream_141582680(NiSourceTexture* texture /* src: GUESS (medium) */, char unusedArg /* src: GUESS (low) */) {
    SKD_FN(141582680);
    (void)((void*)this);
    (void)unusedArg;
    Guard g;  // src: GUESS (low)
    BSResourceNiBinaryStream_ctor_012f0((long long*)g.buf, (long long*)&texture->resourceStream, 1, 0);
    unsigned char flag = (texture->flags >> 5) & 1;  // src: GUESS (medium)
    *(long long*)&texture->rendererTexture = sub_14100dcc0(BSGraphics_gRenderer, g.buf, flag, &texture->name);
}

// sub_141582760  name: BSShaderResourceManager::CreateSkinPartitionBuffer_141582760  // src: GUESS (confidence: medium) (ignores `this`, forwards size and src to a buffer-manager record creator, returns its result)
// sub_141582760 -- BSShaderResourceManager vslot 0x1e adapter (skin-partition buffers): ignores
// `this` and forwards (size, src) to the blob-record creator on the global buffer manager
// object at 0x143331f40, passing along the extra qword/bool the retail call site supplies.
// Returns the record produced by the callee.
char* BSShaderResourceManager::CreateSkinPartitionBuffer_141582760(unsigned size /* src: GUESS (medium) */, void* src /* src: GUESS (medium) */, unsigned long long strideIndex /* src: GUESS (low) */) {
    SKD_FN(141582760);
    // strideIndex is only used as (4 * strideIndex) & 0x3c for the mask and passed through as-is.
    return BSGraphics_Renderer_CreateVertexBuffer(BSGraphics_gRenderer, size, src, (4 * strideIndex) & 0x3c, strideIndex, true);
}

// sub_1415827c0  name: BSShaderResourceManager::CreateEffectShaderProperty  // src: GUESS (confidence: medium) (allocates 0xA0 block via MemoryManager, constructs a BSEffectShaderProperty, sets three flags, retur)
// sub_1415827c0: lazily allocates a 0xA0 object via the MM singleton, initialises three flag fields, returns it.
void* BSShaderResourceManager::CreateEffectShaderProperty(unsigned char value /* src: GUESS (low) */) {
    SKD_FN(1415827c0);
    BSEffectShaderProperty* effect;  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BSEffectShaderProperty* block = (BSEffectShaderProperty*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA0u, 0, 0);  // src: GUESS (medium)
    if (block)
        effect = block->Construct_141529a00();  // src: GUESS (low)
    else
        effect = 0;
    BSShaderProperty_SetFlags(effect, 0x1F, 1);  // src: GUESS (low)
    BSShaderProperty_SetFlags(effect, 0x20, 1);  // src: GUESS (low)
    BSShaderProperty_SetFlags(effect, 0x25, value);  // src: GUESS (low)
    return effect;  // src: GUESS (low)
}

// sub_1415829d0  name: BSShaderResourceManager::~BSShaderResourceManager  // src: GUESS (confidence: high) (scalar deleting destructor pattern: sets vptr, conditional sized free on bit 0, returns this)
BSShaderResourceManager* BSShaderResourceManager::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1415829d0);
    // Store the vtable pointer first; the free below happens only for the delete variant (bit 0).
    *(void**)this = IRendererResourceManager_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141582730  name: BSShaderResourceManager::GetTextureWidthHeight  // src: FO4_PDB (order: between 14157ed10 and 1415828d0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 30, here 30)
// Forwards the member at a2 + 0x48 to sub_14100f230 or zeroes outputs a3 and outHeight.
long long BSShaderResourceManager::GetTextureWidthHeight_141582730(void* shaderInfo__p, int* out /* src: GUESS (medium) */, int* outHeight /* src: GUESS (medium) */) {
    SKD_FN(141582730);
    Struct_141582730_a2* shaderInfo /* src: GUESS (medium) */ = (Struct_141582730_a2*)shaderInfo__p;
    Struct_141582730_v4* unk48 = shaderInfo->rendererTexture;
    if (unk48)
        return sub_14100f230(BSGraphics_gRenderer, unk48, out, outHeight);
    *out = 0;
    *outHeight = 0;
    return 0;
}
