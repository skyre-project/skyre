// BSShaderTextureSet: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShaderTextureSet.h
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BSShaderTextureSet.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiStream.h"
#include "types/NiBinaryStream.h"
#include "types/NiSourceTexture.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiObject;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" char DAT_1417fffb8[];
extern "C" volatile long DAT_14331c620;
extern "C" void NiObject_LoadBinary();  // 140edc790
extern "C" long long NiStream_LoadCStringAsFixedString(NiStream* a, void* b);  // 140ee4af0
extern "C" void NiObject_SaveBinary();  // 140edc7d0
extern "C" unsigned long long BSShaderManager_GetTexture(void* obj, int one, volatile long** out, bool isFour);  // 1414ec0a0
namespace {
struct Scope {
    ~Scope() {}
};
__forceinline long dec(volatile long* o) { return _InterlockedExchangeAdd(o + 2, -1); }
__forceinline char kill(volatile long* o) { return ((char (*)(volatile long*))(*(const NiRefObject_vtbl**)o)->DeleteThis)(o); }
}
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* s);  // 140eb0f90
extern "C" char* BSFixedString_MoveAssign(void* dst, void* src);  // 140eb1250
// BSFixedString release
namespace {
struct FixedStr {
    char* h;  // src: GUESS (medium) BSFixedString handle
    ~FixedStr() { BSFixedString_Release(&h); }
};
}
extern "C" NiObject* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void EHVectorConstructorIterator(void*, unsigned long long, unsigned long long, void*, void*);  // 1415a7fc4
extern "C" void* BSFixedString_ctor_9a7d0(void* p);  // 14019a7d0
extern "C" char vtbl_141836258[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned t) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = t;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct TextureSet {
    char d[0x58];
    void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    void operator delete(void*) {}
    TextureSet() {
        NiObject_ctor((NiObject*)this);
        *(void**)this = vtbl_141836258;
        EHVectorConstructorIterator(d + 0x10, 8, 9, (void*)BSFixedString_ctor_9a7d0, (void*)BSFixedString_Release);
    }
};
}

// sub_14032df20  name: BSShaderTextureSet::~BSShaderTextureSet  // src: COMMONLIB (vtable slot 0x0: ~BSShaderTextureSet() override)
// NiRefObject-derived scalar deleting destructor (sub_14032df20)
BSShaderTextureSet* BSShaderTextureSet::DeletingDtor(unsigned int flags /* src: GUESS (high) (bit 0 selects freeing the object) */) {
    SKD_FN(14032df20);
    try {
        // destroys the 9-element array of 8-byte entries at +0x10 (BSFixedString::Release each)
        CRT_EHVectorDestructorIterator(&this->textureNames[0], 8, 9, (void (*)(void*))BSFixedString_Release);
        *(void**)this = NiRefObject_vftable;
        _InterlockedDecrement(&NiRefObject_ms_uiObjects);
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x58);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14153b1b0  name: BSShaderTextureSet::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_14153b1b0: call nullsub, query virtual size via object+0x10, then dispatch each a1 slot through sub_140ee4af0.
long long BSShaderTextureSet::LoadBinary_14153b1b0(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(14153b1b0);
    NiObject_LoadBinary();
    NiBinaryStream* binaryStream = stream->iStr;  // src: GUESS (low)
    int i = 0;  // src: GUESS (low)
    int elemSize = 4;  // src: GUESS (low) (passed as size argument to binary stream query)
    int count = 0;  // src: GUESS (medium) (output of binary stream query, bounds the loop)
    long long result = ((int (*)(void*, int*, int, int*, int))binaryStream->_readFn)(binaryStream, &count, 4, &elemSize, 1);
    *(int*)&binaryStream->_absoluteCurrentPos += (int)result;
    if (count > 0) {
        do {
            result = NiStream_LoadCStringAsFixedString(stream, &((void**)this->textureNames)[i]);  // src: GUESS (low)
            i++;
        } while (i < count);
    }
    return result;
}

// sub_14153b250  name: BSShaderTextureSet::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_14153b250: notify object at a2+0x2a0 (counter += callback), then dispatch 9 entries of a1+0x10 through sub_140ee48e0.
void BSShaderTextureSet::SaveBinary(NiStream* stream) {
    SKD_FN(14153b250);
    NiObject_SaveBinary();
    NiBinaryStream* binStream = stream->oStr;  // src: GUESS (medium)
    int stride = 4;  // src: GUESS (low)
    int elemCount = 9;  // src: GUESS (low)
    // notify the output stream's counter with the (count, stride) pair
    *(int*)&binStream->_absoluteCurrentPos += ((int (*)(void*, int*, int, int*, int))(binStream->_writeFn))(binStream, &elemCount, 4, &stride, 1);
    char* entry = (char*)this + 0x10;  // src: GUESS (medium)
    long long lastResult;  // src: GUESS (low)
    int remaining = 9;  // src: GUESS (medium)
    // NiStream::SaveCString for each of the 9 stored entries
    do {
        lastResult = stream->SaveCString((const char*)*(void**)entry);  // src: GUESS (low)
        entry += 8;
        --remaining;
    } while (remaining);
    return;  // src: GUESS (low)
}

// sub_14153b3d0  name: BSShaderTextureSet::SetTexture  // src: COMMONLIB (vtable slot 0x26: void SetTexture(Texture a_texture, NiSourceTexture* a_srcTexture) override)
// sub_14153b3d0: BSShaderTextureSet vslot 26 style: obj = this->vtbl[0x128/8](this); if obj, ask sub_1414ec0a0(obj,1,&tmp,a2==4)
// for a refcounted result; then store it (refcounted) into *a3, releasing the previous occupant.
// Refcount lives at +8, deleting dtor is vtbl[1]. Return value is whatever was last in al (as retail).
char BSShaderTextureSet::SetTexture(int requestMode /* src: GUESS (low) */, NiSourceTexture* srcTexture /* src: GUESS (medium) */) {
    SKD_FN(14153b3d0);
    Scope g;  // src: GUESS (low)
    volatile long* resultRef = 0;  // src: GUESS (medium)
    volatile long* heldRef = 0;  // src: GUESS (low)
    volatile long* texRef;  // src: GUESS (medium)
    char* texObj = ((char* (*)(char*))(*(const BSShaderTextureSet_vtbl**)this)->GetTexturePath)((char*)this);  // src: GUESS (low)
    long newCount;  // src: GUESS (medium)
    if (texObj) {
        texRef = 0;
        texObj = (char*)BSShaderManager_GetTexture(texObj, 1, &texRef, requestMode == 4);
        volatile long* texRefCopy = texRef;  // src: GUESS (low)
        if (texRef) {
            resultRef = texRef;
            _InterlockedIncrement(texRef + 2);
            heldRef = texRefCopy;
            texRefCopy = texRef;
        }
        if (texRefCopy) {
            newCount = dec(texRefCopy);
            texObj = (char*)(long long)newCount;
            if (newCount == 1) texObj = (char*)(long long)kill(texRefCopy);
            resultRef = heldRef;
        }
    }
    volatile long* prevRef = *((volatile long**)srcTexture);  // src: GUESS (medium)
    if (prevRef != resultRef) {
        if (resultRef) {
            _InterlockedIncrement(resultRef + 2);
            resultRef = heldRef;
        }
        *((volatile long**)srcTexture) = resultRef;
        if (prevRef) {
            newCount = dec(prevRef);
            texObj = (char*)(long long)newCount;
            if (newCount == 1) texObj = (char*)(long long)kill(prevRef);
            resultRef = heldRef;
        }
    }
    if (resultRef && dec(resultRef) == 1) texObj = (char*)(long long)kill(heldRef);
    return (char)(long long)texObj;
}

// sub_14153b4c0  name: BSShaderTextureSet::SetTexturePath  // src: COMMONLIB (vtable slot 0x27: void SetTexturePath(Texture a_texture, const char* a_path) override)
// sub_14153b4c0 -- BSShaderTextureSet::SetTexturePath(int slot, const char* path):
// builds a temporary BSFixedString from `path` and assigns it into the slot-th handle of the
// 9-entry handle array starting at this+0x10 (BSShaderTextureSet = NiObject header + 9 x 8-byte handles).
void BSShaderTextureSet::SetTexturePath(int slot /* src: GUESS (medium) */, const char* path /* src: GUESS (high) */) {
    SKD_FN(14153b4c0);
    FixedStr s;  // src: GUESS (medium) temporary fixed string for path
    BSFixedString_MoveAssign((char**)(&this->textureNames[0]) + (long long)slot, BSFixedString_ctor_b0f90(&s.h, path));
}

// sub_14153b520  name: BSShaderTextureSet::Create  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14153b520 -- BSShaderTextureSet create fn: under alloc tag 0x3d, allocates 0x58 bytes from the
// MemoryManager, runs the NiObject base ctor, sets the BSShaderTextureSet vtable and constructs the
// 9 x 8-byte BSFixedString handle array at +0x10 (eh vector ctor iterator, 8-byte stride, 9 elements).
// static
void* BSShaderTextureSet::Create() {
    SKD_FN(14153b520);
    TagScope guard(0x3d);
    return new TextureSet();
}
