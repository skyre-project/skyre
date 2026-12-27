// ImageSpaceEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceEffect.h
#include "types/Struct_141553cb0.h"
#include "types/MemoryManager.h"
#include "types/ImageSpaceEffect.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/ImageSpaceShaderParam.h"
#include "types/BSTriShape.h"
#include "global_names.h"  // global names
namespace {
// Struct_ImageSpaceEffect_input: the fields this code uses; src: SHAPE (class not known)
struct Struct_ImageSpaceEffect_input {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
};
static_assert(sizeof(Struct_ImageSpaceEffect_input) == 0x8, "Struct_ImageSpaceEffect_input layout");
}

namespace {
// Struct_141553950_Resize_tbl: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_141553950_Resize_tbl {
    unsigned char _pad_0[0x2];
    unsigned short unk02;               // 02
    unsigned short unk04;               // 04
};
static_assert(sizeof(Struct_141553950_Resize_tbl) == 0x6, "Struct_141553950_Resize_tbl layout");
}

namespace {
// Struct_141553950_initPrimArray_data: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141553950_initPrimArray_data {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
};
static_assert(sizeof(Struct_141553950_initPrimArray_data) == 0x18, "Struct_141553950_initPrimArray_data layout");
}

// Opaque_141553cb0_old: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141553cb0_old;

// Opaque_141553cb0_tex0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141553cb0_tex0;

// Opaque_141554640_old: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141554640_old;

// Opaque_141554d20_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141554d20_entry;

extern "C" char DAT_141b48840[];
extern "C" char DAT_141b32948[];
extern "C" char DAT_141b487d0[];
extern "C" char DAT_141b487f0[];
extern "C" char DAT_141b48810[];
extern "C" char DAT_141b48830[];
namespace {
__forceinline void initPrimArray(char* volatile* slot /* src: GUESS (medium) */, Struct_141553950_initPrimArray_data* data /* src: GUESS (medium) */, void* vt /* src: GUESS (medium) */) {
    *slot = (char*)data;
    data->unk10 = 0;
    data->unk14 = 0x10000;
    data->unk08 = nullptr;
    *(void**)data = vt;
}
}
extern "C" void sub_141555120(char* a, unsigned int b);
extern "C" void* crt_NiMalloc(unsigned long long bytes);  // 140eac790
extern "C" long long crt_NiFree(void* p);  // 140eaca30
namespace {
template <typename T>
__forceinline long long Resize(char* self /* src: GUESS (medium) */, unsigned n, unsigned capOff) {
    char* tbl = self + capOff;
    T** dataPtr = (T**)(tbl - 8);
    if (n != *(unsigned short*)tbl) {
        unsigned size = *(unsigned short*)&((Struct_141553950_Resize_tbl*)tbl)->unk02;
        if (n < size) {
            unsigned short i = (unsigned short)n;
            if (i < (unsigned short)size) {
                do {
                    T* data = *dataPtr;
                    if (data[i]) {
                        data[i] = 0;
                        *(unsigned short*)&((Struct_141553950_Resize_tbl*)tbl)->unk04 += 0xFFFF;
                    }
                    ++i;
                } while (i < *(unsigned short*)&((Struct_141553950_Resize_tbl*)tbl)->unk02);
            }
            *(unsigned short*)&((Struct_141553950_Resize_tbl*)tbl)->unk02 = (unsigned short)n;
        }
        T* old = *dataPtr;
        *(unsigned short*)tbl = (unsigned short)n;
        if (n) {
            *dataPtr = (T*)crt_NiMalloc((unsigned long long)(unsigned short)n * sizeof(T));
            unsigned short sz = *(unsigned short*)&((Struct_141553950_Resize_tbl*)tbl)->unk02;
            unsigned short k = 0;
            if (sz) {
                do {
                    unsigned idx = k++;
                    (*dataPtr)[idx] = old[idx];
                } while (k < *(unsigned short*)&((Struct_141553950_Resize_tbl*)tbl)->unk02);
                sz = *(unsigned short*)&((Struct_141553950_Resize_tbl*)tbl)->unk02;
            }
            for (; sz < *(unsigned short*)tbl;) {
                unsigned idx = sz++;
                (*dataPtr)[idx] = 0;
            }
        } else {
            *(void**)dataPtr = 0;
        }
        return crt_NiFree(old);
    }
    return *(unsigned short*)tbl;
}
}
extern "C" char DAT_141b48820[];
extern "C" char DAT_141b48800[];
extern "C" char DAT_141b487e0[];
extern "C" char DAT_141b487c0[];
extern "C" char DAT_141b32938[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int BSGraphics_State_FlushDeferredState(char a1);
// 141010de0
namespace {
struct TagScope {
    unsigned old;
    TagScope() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x21; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
// Sets NiTArray<bool> vtable at +0x90, releases +0x98 via sub_140eaca30, then tail-calls sub_141553a30.
struct ImageSpaceEffect;
namespace {
// Struct_141551e30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141551e30_self {
    unsigned char _pad_0[0x90];
    void* unk90;                        // 90
    void* unk98;                        // 98
};
static_assert(sizeof(Struct_141551e30_self) == 0xA0, "Struct_141551e30_self layout");
}
extern "C" char DAT_141b47fa0[];
extern "C" void ImageSpaceEffect_dtor_53a30(ImageSpaceEffect* a);

// sub_141553950  name: ImageSpaceEffect::ImageSpaceEffect  // src: FO4_PDB (??0ImageSpaceEffect@@QEAA@XZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// ImageSpaceEffect ctor: sets vtables, init 5 inline NiTPrimitiveArray members, flag byte at +0x88.
ImageSpaceEffect* ImageSpaceEffect::Construct() {
    SKD_FN(141553950);
    ImageSpaceEffect* obj = this;  // src: GUESS (high) (returned as the constructed object)
    try {
        *(void**)obj = ImageSpaceEffect_vftable;
        *(unsigned short*)&obj->active = 0x100;
        // Five inline primitive arrays live at fixed offsets inside the object.
        initPrimArray((char* volatile*)&((void*)this), (Struct_141553950_initPrimArray_data*)&obj->effects, NiTPrimitiveArray_ImageSpaceEffect_Ptr_vftable);
        initPrimArray((char* volatile*)&((void*)this), (Struct_141553950_initPrimArray_data*)&obj->effectParams, NiTPrimitiveArray_ImageSpaceEffectParam_Ptr_vftable);
        initPrimArray((char* volatile*)&((void*)this), (Struct_141553950_initPrimArray_data*)&obj->effectTextures, NiTPrimitiveArray_ImageSpaceTexture_Ptr_vftable);
        initPrimArray((char* volatile*)&((void*)this), (Struct_141553950_initPrimArray_data*)&obj->effectInputs, NiTPrimitiveArray_ImageSpaceEffect_EffectInput_Ptr_vftable);
        initPrimArray((char* volatile*)&((void*)this), (Struct_141553950_initPrimArray_data*)&obj->effectOutput, NiTPrimitiveArray_int_vftable_2);
        obj->unk88 = 1;
    } catch (...) {
        throw;
    }
    return obj;  // src: GUESS (low)
}

// sub_141553cb0  name: ImageSpaceEffect::ApplyEffectTextures  // src: LE_MAP (?ApplyEffectTextures@ImageSpaceEffect@@QAEXH@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void* ImageSpaceEffect::ApplyEffectTextures(unsigned int slot /* src: GUESS (medium) */) {
    SKD_FN(141553cb0);
    unsigned int entryIdx = 1;  // src: GUESS (medium) loop index over entries 1..count-1
    ImageSpaceEffect* entry = (ImageSpaceEffect*)((char**)this->effects.data)[(unsigned long long)slot];  // src: GUESS (medium) per-slot entry object
    char* inputs = ((char**)this->effectInputs.data)[(unsigned long long)slot];  // src: GUESS (medium) input pair array
    unsigned int count = entry->effectTextures.capacity;  // src: GUESS (medium) entry element count
    unsigned int texIndex = ((unsigned int*)this->effectOutput.data)[(unsigned long long)slot];  // src: GUESS (low) texture index for this slot
    if (count > 1) {
        do {
            unsigned long long texSlot = ((Struct_ImageSpaceEffect_input*)inputs)[(long long)(int)entryIdx - 1].unk00;  // src: GUESS (medium) index into effectTextures
            if ((int)texSlot >= 0) {
                unsigned int flags = ((Struct_ImageSpaceEffect_input*)inputs)[(long long)(int)entryIdx - 1].unk04;  // src: GUESS (low) second input field
                char* tex = ((char**)this->effectTextures.data)[texSlot];  // src: GUESS (medium) texture pointer
                char* slotArr;  // src: GUESS (medium) entry's texture pointer array
                unsigned long long idx;  // src: GUESS (medium) array index
                if (entryIdx < entry->effectTextures.freeIdx) {
                    slotArr = (char*)entry->effectTextures.data;
                    idx = entryIdx;
                    Opaque_141553cb0_old* old = (Opaque_141553cb0_old*)((char**)slotArr)[idx];  // src: GUESS (medium) previous pointer in slot
                    if (tex) {
                        if (!old)
                            ++entry->effectTextures.size;
                    } else if (old) {
                        entry->effectTextures.size += 0xffff;
                    }
                } else {
                    entry->effectTextures.freeIdx = entryIdx + 1;
                    if (tex)
                        ++entry->effectTextures.size;
                    slotArr = (char*)entry->effectTextures.data;
                    idx = entryIdx;
                }
                ((char**)slotArr)[idx] = tex;
                if (tex)
                    sub_141555120(tex, flags);
            }
            ++entryIdx;
        } while ((int)entryIdx < (int)count);
    }
    Opaque_141553cb0_tex0* tex0 = (Opaque_141553cb0_tex0*)((char**)this->effectTextures.data)[(unsigned long long)texIndex];  // src: GUESS (medium) texture for the slot
    if (entry->effectTextures.freeIdx) {
        char* old0 = *(char**)entry->effectTextures.data;  // src: GUESS (medium) previous first pointer
        if (tex0) {
            if (!old0)
                ++entry->effectTextures.size;
        } else if (old0) {
            entry->effectTextures.size += 0xffff;
        }
    } else {
        entry->effectTextures.freeIdx = 1;
        if (tex0)
            ++entry->effectTextures.size;
    }
    Struct_141553cb0* slotsBase = (Struct_141553cb0*)entry->effectTextures.data;  // src: GUESS (medium) base of the texture pointer array
    slotsBase->unk00 = tex0;
    if (tex0)
        sub_141555120((char*)tex0, 0);
    return slotsBase;  // src: GUESS (low)
}

// sub_141553df0  name: ImageSpaceManager::SetTableCapacity  // src: GUESS (confidence: low) (resizes four sparse tables at fixed offsets; called from ImageSpaceEffect Setup functions)
// sub_141553df0: set the capacity of four parallel sparse tables hanging off self to n (u16 each).
// Each table is {data ptr at off-8, u16 capacity at off, u16 size at off+2, u16 live-count at off+4}; the
// first three hold 8-byte slots (0x18, 0x30, 0x60), the fourth 4-byte slots (0x78). Shrinking clears
// (and un-counts) the dropped non-null slots, then the data block is reallocated, copied and the new tail
// zeroed; the old block is freed.
long long ImageSpaceEffect::SetTableCapacity(unsigned n) {
    SKD_FN(141553df0);
    Resize<unsigned long long>((char*)this, n, offsetof(ImageSpaceEffect, effects.capacity));
    Resize<unsigned long long>((char*)this, n, offsetof(ImageSpaceEffect, effectParams.capacity));
    Resize<unsigned long long>((char*)this, n, offsetof(ImageSpaceEffect, effectInputs.capacity));
    return Resize<unsigned>((char*)this, n, offsetof(ImageSpaceEffect, effectOutput.capacity));
}

// sub_141554150  name: ImageSpaceEffect::SetEffect  // src: LE_MAP (?SetEffect@ImageSpaceEffect@@QAEXHPAV1@PAVImageSpaceEffectParam@@H@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Indexed set over three parallel slot arrays with per-array live-count maintenance (sub_141554150).
__int64 ImageSpaceEffect::SetEffect(unsigned int slot /* src: GUESS (medium) */, __int64 effect /* src: GUESS (low) */, ImageSpaceShaderParam* effectParam /* src: GUESS (low) */, unsigned int value /* src: GUESS (low) */) {
    SKD_FN(141554150);
    __int64* effectsData;  // src: GUESS (medium)
    __int64* paramsData;  // src: GUESS (medium)
    __int64 retval;  // src: GUESS (low)
    unsigned int unk70Old;  // src: GUESS (medium)
    if (slot >= this->effects.freeIdx) {
        this->effects.freeIdx = slot + 1;
        if (effect)
            ++this->effects.size;
        effectsData = (__int64*)this->effects.data;
    } else {
        effectsData = (__int64*)this->effects.data;
        __int64 oldEffect = effectsData[slot];  // src: GUESS (medium)
        if (effect) {
            if (!oldEffect)
                ++this->effects.size;
        } else if (oldEffect) {
            --this->effects.size;
        }
    }
    effectsData[slot] = effect;

    if (slot >= this->effectParams.freeIdx) {
        this->effectParams.freeIdx = slot + 1;
        if (effectParam)
            ++this->effectParams.size;
        paramsData = (__int64*)this->effectParams.data;
    } else {
        paramsData = (__int64*)this->effectParams.data;
        ImageSpaceShaderParam* oldParam = (ImageSpaceShaderParam*)paramsData[slot];  // src: GUESS (medium) [retyped oldParam -> ImageSpaceShaderParam: GUESS (confidence: low), read off the code]
        if (effectParam) {
            if (!oldParam)
                ++this->effectParams.size;
        } else if (oldParam) {
            --this->effectParams.size;
        }
    }
    paramsData[slot] = (__int64)effectParam;

    if (slot < this->effectOutput.freeIdx) {
        unsigned int* unk70Data = (unsigned int*)this->effectOutput.data;  // src: GUESS (medium)
        retval = value;
        unk70Old = unk70Data[slot];
        if (value) {
            if (!unk70Old) {
                ++this->effectOutput.size;
                unk70Data[slot] = value;
                return retval;  // src: GUESS (low)
            }
        } else if (unk70Old) {
            --this->effectOutput.size;
        }
        unk70Data[slot] = value;
    } else {
        this->effectOutput.freeIdx = slot + 1;
        if (value)
            ++this->effectOutput.size;
        retval = (long long)this->effectOutput.data;
        ((unsigned int*)retval)[slot] = value;
    }
    return retval;  // src: GUESS (low)
}

// sub_141554640  name: ImageSpaceEffect::SetEffectTexture  // src: GUESS (confidence: medium) (writes effectTextures slot by index, maintains high-water and live counts, then binds the entry)
// sub_141554640 -- set slot <index> of the pointer array at +0x48 (high-water count u16 +0x52, live count u16
// +0x54), then bind the new entry with sub_141555120(entry, arg) (tail call).
void ImageSpaceEffect::SetEffectTexture(unsigned int index /* src: GUESS (medium) */, char* entry /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */) {
    SKD_FN(141554640);
    char** slots;  // src: GUESS (high) -- raw view of effectTextures.data
    if (index >= this->effectTextures.freeIdx) {
        // Index is past the high-water mark: extend it and count the new live entry.
        this->effectTextures.freeIdx = index + 1;
        if (entry) ++this->effectTextures.size;
        slots = (char**)this->effectTextures.data;
    } else {
        slots = (char**)this->effectTextures.data;
        Opaque_141554640_old* old = (Opaque_141554640_old*)slots[index];  // src: GUESS (high) -- previous occupant of the slot
        // Keep the live count in sync with whether the slot was empty before.
        if (entry) {
            if (!old) ++this->effectTextures.size;
        } else if (old) {
            --this->effectTextures.size;
        }
    }
    slots[index] = entry;
    if (entry) sub_141555120(entry, arg);
}

// sub_141554d20  name: ImageSpaceEffect::~ImageSpaceEffect  // src: COMMONLIB (vtable slot 0x0: virtual ~ImageSpaceEffect())
// ImageSpaceEffect dtor-like teardown: reset vtables/arrays, optional free (flags&1)
ImageSpaceEffect* ImageSpaceEffect::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141554d20);
    *(void**)this = ImageSpaceEffect_vftable;
    for (unsigned int index = 0; index < this->effectInputs.freeIdx; ++index) {  // src: GUESS (medium)
        unsigned long long byteOffset = 8ULL * index;  // src: GUESS (medium)
        Opaque_141554d20_entry* entry = (Opaque_141554d20_entry*)*(void**)(byteOffset + (char*)this->effectInputs.data);  // src: GUESS (medium)
        if (entry) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // MemoryManager::OneTimeInit
            MemoryManager_Instance_cbuffer.Deallocate(entry, false);  // MemoryManager::Deallocate
            char* table;  // src: GUESS (medium)
            if (index < this->effectInputs.freeIdx) {
                table = (char*)this->effectInputs.data;
                if (((void**)table)[index])
                    this->effectInputs.size += (unsigned short)0xFFFF;
            } else {
                this->effectInputs.freeIdx = index + 1;
                table = (char*)this->effectInputs.data;
            }
            *(void**)(byteOffset + table) = 0;
        }
    }
    this->effectOutput.__vftable = NiTArray_int_NiTMallocInterface_int_vftable_2;
    crt_NiFree(this->effectOutput.data);  // src: GUESS (low)
    this->effectInputs.__vftable = NiTArray_ImageSpaceEffect_EffectInput_Ptr_vftable;
    crt_NiFree(this->effectInputs.data);  // src: GUESS (low)
    this->effectTextures.__vftable = NiTArray_ImageSpaceTexture_Ptr_NiTMallocInterface_ImageSpaceTexture_Ptr_vftable;
    crt_NiFree(this->effectTextures.data);  // src: GUESS (low)
    this->effectParams.__vftable = NiTArray_ImageSpaceEffectParam_Ptr_NiTMallocInterface_ImageSpaceEffectParam_Ptr_vftable;
    crt_NiFree(this->effectParams.data);  // src: GUESS (low)
    this->effects.__vftable = NiTArray_ImageSpaceEffect_Ptr_NiTMallocInterface_ImageSpaceEffect_Ptr_vftable;
    crt_NiFree(this->effects.data);  // src: GUESS (low)
    if (flags & 1)  // bit 0: free the object itself
        operator_delete_sized((char*)this, 0x90);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14150b480  name: ImageSpaceEffect::IsActive  // src: COMMONLIB (vtable slot 0x6)
unsigned int ImageSpaceEffect::IsActive_14150b480() {
    SKD_FN(14150b480);
    return this->active;
}

// sub_141553b90  name: ImageSpaceEffect::Render  // src: COMMONLIB (vtable slot 0x1: virtual void Render(BSTriShape* a_shape, ImageSpaceEffectParam* a_param))
// sub_141553b90 -- iterate child array (count at +0x22) with vtable dispatch under an alloc-tag scope (0x21).
long long ImageSpaceEffect::Render_141553b90(BSTriShape* shape, ImageSpaceShaderParam* a3) {
    SKD_FN(141553b90);
    TagScope g;
    typedef long long (*Fn1)(void*);
    this->BorrowTextures(a3);
    for (unsigned i = 0; i < this->effects.freeIdx; i++) {
        this->ApplyEffectTextures(i);
        this->UpdateParams(a3);
        ImageSpaceEffectParam* param = ((ImageSpaceEffectParam**)this->effectParams.data)[(unsigned long long)i];  // src: GUESS (medium)
        this->SetRenderStates(param);
        ImageSpaceEffect* effect = ((ImageSpaceEffect**)this->effects.data)[(unsigned long long)i];  // src: GUESS (medium)
        effect->unk88 = this->unk88;
        effect->Render(shape, param);
        this->RestoreRenderStates(param);
        BSGraphics_State_FlushDeferredState(0);
    }
    return ((long long (*)(void*))(*(const ImageSpaceEffect_vtbl**)this)->ReturnTextures)(this);
}

// sub_141551e30  name: ImageSpaceEffect::~ImageSpaceEffect  // src: GUESS (confidence: medium) (resets a NiTArray<bool> member at +0x90, frees +0x98, then tail-calls ImageSpaceEffect::Teardown)
// Sets NiTArray<bool> vtable at +0x90, releases +0x98 via sub_140eaca30, then tail-calls sub_141553a30.
void ImageSpaceEffect::Destruct_141551e30() {
    SKD_FN(141551e30);
    Struct_141551e30_self* self /* src: GUESS (medium) */ = (Struct_141551e30_self*)this;
    self->unk90 = NiTArray_bool_NiTMallocInterface_bool_vftable;
    try {
        ((void (*)(const char* a))crt_NiFree)((char*)self->unk98);
    } catch (...) {
        throw;
    }
    ImageSpaceEffect_dtor_53a30((ImageSpaceEffect*)self);
}
