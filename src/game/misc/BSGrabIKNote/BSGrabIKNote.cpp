// BSGrabIKNote: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGrabIKNote.h
#include "types/Struct_140f8b410.h"
#include "types/MemoryManager.h"
#include "types/NiBinaryStream.h"
#include "types/BSAnimNote.h"
#include "types/BSGrabIKNote.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include <string.h>
#include <stddef.h>
#include <windows.h>
#include <intrin.h>
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a5c690[];
#include <stdint.h>
#include "global_names.h"  // global names
struct NiRefObject;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiObject* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" void BSAnimNote_CopyMembers(void* self, void* obj, long long arCloneData);  // 140f8a7b0
extern "C" __declspec(dllimport) int strncmp(const char* a, const char* b, size_t n);
extern "C" __declspec(dllimport) int strncpy_s(char* d, size_t n, const char* s, size_t c);
extern "C" unsigned char BSAnimNote_ParseTextKey(char* a /* src: GUESS (low) */, char* b /* src: GUESS (low) */);  // 140f8a810
extern "C" void NiString_ctor_6b660(void* dst /* src: GUESS (low) */, char* src /* src: GUESS (low) */);  // 14156b660
extern "C" bool NiString_ToFloat(const char** text /* src: GUESS (medium) */, float* value /* src: GUESS (medium) */);  // 14156cc90
extern "C" void NiString_dtor(void* str /* src: GUESS (low) */);  // 14156b700
extern "C" char str_141a5c7c0[];
extern "C" char str_14185b090[];
extern "C" char DAT_14199c798[];
namespace {
struct Tag {
    char d[8];
    Tag(char* s) { NiString_ctor_6b660(d, s); }
    ~Tag() { NiString_dtor(d); }
};
}
extern "C" void NiRefObject_dtor_8a7f0(NiRefObject* self);  // 140f8a7f0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiObject;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (medium)
    TagScope(unsigned newTag /* src: GUESS (high) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = newTag; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_140f8af40  name: BSGrabIKNote::LoadBinary  // src: FO4_PDB (BSGrabIKNote::LoadBinary, vttail_end sim 0.69)
// sub_140f8af40: calls sub_140f8a600, then three stream writes (4-byte fields at a1+0x18/0x1C/0x20) accumulating counts into stream+8.
int BSGrabIKNote::SaveBinary_140f8af40(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f8af40);
    this->BSAnimNote::LoadBinary(stream);
    NiBinaryStream* rawStream = stream->iStr;  // src: GUESS (medium) raw NiBinaryStream behind iStr, used through its vtable
    int count = 4;  // in/out byte count for the write call (src: GUESS (low))
    int written0 = ((int (*)(void*, char*, int, int*, int))rawStream->_readFn)(rawStream, (char*)&this->arm, 4, &count, 1);  // src: GUESS (medium)
    count = 4;
    *(int*)&rawStream->_absoluteCurrentPos += written0;
    NiBinaryStream* rawStream2 = stream->iStr;  // src: GUESS (medium) second write goes through the same stream
    int written1 = ((int (*)(void*, char*, int, int*, int))rawStream2->_readFn)(rawStream2, (char*)&this->gain, 4, &count, 1);  // src: GUESS (medium)
    count = 4;
    *(int*)&rawStream2->_absoluteCurrentPos += written1;
    NiBinaryStream* rawStream3 = stream->iStr;  // src: GUESS (medium) third write goes through the same stream
    int written2 = ((int (*)(void*, char*, int, int*, int))rawStream3->_readFn)(rawStream3, (char*)&this->state, 4, &count, 1);  // src: GUESS (medium)
    *(int*)&rawStream3->_absoluteCurrentPos += written2;
    return written2;  // src: GUESS (low)
}

// sub_140f8b010  name: BSGrabIKNote::RegisterStreamables  // src: FO4_PDB (BSGrabIKNote::RegisterStreamables, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// Forwards two args to sub_140f8a6a0 and returns (result != 0) as bool.
bool BSGrabIKNote::RegisterStreamables(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f8b010);
    return this->BSAnimNote::RegisterStreamables(stream) != 0;
}

// sub_140f8b030  name: BSGrabIKNote::SaveBinary  // src: FO4_PDB (BSGrabIKNote::SaveBinary, grow rv6 G3 (name deferred to rv8: file was claimed by another lane))
void BSGrabIKNote::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f8b030);
    NiStream* streamObj = stream;  // src: GUESS (medium)
    this->BSAnimNote::SaveBinary(stream);
    // Each field is written through the stream's write slot (+0x18), then the stream's counter at +8 is advanced.
    NiBinaryStream* writer = streamObj->oStr;  // src: GUESS (medium)
    int size = 4;  // src: GUESS (medium)
    int written = (((int (*)(void*, void*, unsigned int, int*, int))writer->_writeFn))(writer, &this->arm, 4, &size, 1);  // src: GUESS (low)
    size = 4;
    *(int*)&writer->_absoluteCurrentPos += written;
    writer = streamObj->oStr;
    int written2 = (((int (*)(void*, void*, unsigned int, int*, int))writer->_writeFn))(writer, &this->gain, 4, &size, 1);  // src: GUESS (low)
    size = 4;
    *(int*)&writer->_absoluteCurrentPos += written2;
    writer = streamObj->oStr;
    int written3 = (((int (*)(void*, void*, unsigned int, int*, int))writer->_writeFn))(writer, &this->state, 4, &size, 1);  // src: GUESS (low)
    *(int*)&writer->_absoluteCurrentPos += written3;
    return;  // src: GUESS (low)
}

// sub_140f8b0f0  name: BSGrabIKNote::IsEqual  // src: FO4_PDB (BSGrabIKNote::IsEqual, Diaphora partial match (Import names hash, ratio 0.909), agrees with candidate rank 1)
// sub_140f8b0f0: returns true when sub_140f8a750 matches and fields +0x18, +0x1c (float), +0x20 are equal.
bool BSGrabIKNote::IsEqual(NiObject* other__p /* src: GUESS (medium) */) {
    SKD_FN(140f8b0f0);
    BSGrabIKNote* other = (BSGrabIKNote*)other__p;
    bool result = false;  // src: GUESS (high)
    if (this->BSAnimNote::IsEqual(other)) {
        unsigned otherUnk18 = other->arm;  // src: GUESS (high)
        if (this->arm == otherUnk18) {
            float otherUnk1C = other->gain;  // src: GUESS (high)
            if (this->gain == otherUnk1C) {
                unsigned otherUnk20 = other->state;  // src: GUESS (high)
                if (this->state == otherUnk20)
                    result = true;
            }
        }
    }
    return result;
}

// sub_140f8b210  name: BSGrabIKNote::CreateClone  // src: FO4_PDB (BSGrabIKNote::CreateClone, vttail_end sim 0.78)
// sub_140f8b210: allocate 0x28-byte BSGrabIKNote-style object, init, call sub_140f8a7b0, copy 3 dwords from a1 into it.
void* BSGrabIKNote::CreateClone(NiCloningProcess* ctx /* src: GUESS (low) */) {
    SKD_FN(140f8b210);
    BSGrabIKNote* srcWords /* src: GUESS (medium) */ = this;
    BSGrabIKNote* const src = srcWords;  // src: GUESS (medium) view of the source note
    // one-time init of the memory manager, guarded by a flag
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSGrabIKNote* alloc = (BSGrabIKNote*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (low)
    BSGrabIKNote* obj;  // src: GUESS (medium) new object, null if allocation failed
    if (alloc) {
        NiObject_ctor(alloc);  // src: GUESS (low)
        *(long long*)&alloc->type = 1;
        *(char**)alloc = BSGrabIKNote_vftable;
        *(long long*)&alloc->arm = 0;
        alloc->state = 0;
        obj = alloc;
    } else {
        obj = 0;
    }
    BSAnimNote_CopyMembers(srcWords, obj, (long long)ctx);
    // copy the three dwords of source state into the new object
    obj->arm = src->arm;
    obj->gain = srcWords->gain;
    obj->state = src->state;
    return obj;
}

// sub_140f8b310  name: BSGrabIKNote::BSGrabIKNote  // src: GUESS (confidence: high) (Calls base ctor, sets vtable after, stores fields and returns self; folder is BSGrabIKNote)
// BSGrabIKNote ctor: base ctor, set vtable, store float/int fields at +0x14/+0x1C, +0x18, +0x20, flag +0x10=1.
BSGrabIKNote* BSGrabIKNote::Construct_140f8b310(float timeSec /* src: GUESS (medium) */, int unk18Arg /* src: GUESS (low) */, float unk1CArg /* src: GUESS (low) */, int unk20Arg /* src: GUESS (low) */) {
    SKD_FN(140f8b310);
    NiObject_ctor(this);
    this->time = timeSec;
    (*(void**)this) = BSGrabIKNote_vftable;  // vtable set after base ctor
    this->state = unk20Arg;
    this->gain = unk1CArg;
    this->arm = unk18Arg;
    this->type = 1;
    return this;
}

// sub_140f8b380  name: BSGrabIKNote::BSGrabIKNote  // src: GUESS (confidence: high) (folder class ctor pattern: base init call, vtable store, float field set, returns this)
// BSGrabIKNote ctor: base init, set vtable, float at +0x14, zero fields, returns this.
BSGrabIKNote* BSGrabIKNote::Construct_140f8b380(float time /* src: GUESS (high) */) {
    SKD_FN(140f8b380);
    NiObject_ctor(this);
    this->time = time;
    (*(void**)this) = BSGrabIKNote_vftable;
    *(void**)&this->arm = 0;  // unk18 is pointer-sized here
    this->state = 0;
    this->type = 1;
    return this;
}

// sub_140f8b3d0  name: BSGrabIKNote::BSGrabIKNote  // src: GUESS (confidence: high) (calls base ctor on self, stores vptr, initializes fields at +0x10/+0x18/+0x20, returns this)
// BSGrabIKNote-style ctor: base ctor, vptr store, init fields at +0x10/+0x18/+0x20, return this.
BSGrabIKNote* BSGrabIKNote::Construct_140f8b3d0() {
    SKD_FN(140f8b3d0);
    NiObject_ctor(this);
    // +0x10/+0x18 are written as 64-bit; the header fields there are narrower, so keep raw stores
    *(unsigned long long*)&this->type = 1;
    *(void**)this = BSGrabIKNote_vftable;
    *(unsigned long long*)&this->arm = 0;
    this->state = 0;
    return this;
}

// sub_140f8b410  name: BSGrabIKNote::ParseTextKey  // src: LE_MAP (?ParseTextKey@BSGrabIKNote@@UAE_NPBVNiTextKey@@@Z, matched by unique string "GrabIK")
char BSGrabIKNote::ParseTextKey(Struct_140f8b410* tag /* src: GUESS (high) */) {
    SKD_FN(140f8b410);
    unsigned char parsed /* src: GUESS (medium) */ = BSAnimNote_ParseTextKey((char*)this, (char*)tag);
    const char* tagText /* src: GUESS (medium) */ = (char*)tag->unk08;
    if (strncmp(tagText, str_GrabIK, 6)) return parsed;
    if (tagText[6] == 0x20) {
        char c /* src: GUESS (low) */ = tagText[7];
        if (c == 0x52) {
            this->arm = 1;
            parsed = 1;
        } else if (c == 0x4C) {
            this->arm = 0;
            parsed = 1;
        }
    }
    if (!parsed || tagText[8] != 0x20) return 0;
    char dest[8] /* src: GUESS (low) */;
    strncpy_s(dest, 5, tagText + 9, 4);
    {
        // Tag wrapper scopes the helper calls so the destructor runs before the return check
        Tag t /* src: GUESS (medium) */ (dest);
        // ParseFloatValue: reads the float argument into unk1C; failure clears parsed
        if (!NiString_ToFloat((const char**)t.d, &this->gain)) parsed = 0;  // src: GUESS (low)
    }
    if (!parsed || tagText[0xD] != 0x20) return parsed;
    if (!strncmp(tagText + 0xE, str_Start, 5)) this->state = 1;
    if (strncmp(tagText + 0xE, str_Stop, 4) == 0) this->state = 2;
    return parsed;  // src: GUESS (low)
}

// sub_140f8b820  name: BSGrabIKNote::~BSGrabIKNote  // src: FNV_XBOX_PDB (vtable slot 0x0 of BSGrabIKNote, by order between named slots)
// sub_140f8b820: scalar deleting destructor (dtor, then optional sized delete when flags&1; returns this)
BSGrabIKNote* BSGrabIKNote::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140f8b820);
    NiRefObject_dtor_8a7f0(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140f8b150  name: BSGrabIKNote::CreateObject  // src: FO4_PDB (order: between 140f8b0f0 and 140f8b210; position, no other candidate close, 2 direct neighbours paired; FO4 size 174, here 182)
// sub_140f8b150: cloned from sub_140f8b560 (same instruction shape; address references re-pointed by shapeclone.py)
// BSGrabIKNote factory: sets TLS tag 0x3F, allocates 0x28-byte note from MM singleton, initializes it, restores tag.
// static
BSGrabIKNote* BSGrabIKNote::CreateObject() {
    SKD_FN(140f8b150);
    TagScope tag(0x3F);  // src: GUESS (medium)  RAII restore of TLS alloc tag
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // note storage is written as raw slots (vtable at 0, type/time/etc. at 0x10+), so kept untyped
    void** note = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    if (note) {
        NiObject_ctor((NiObject*)note);  // src: GUESS (low)
        note[2] = (void*)1;
        note[0] = BSGrabIKNote_vftable;
        note[3] = 0;
        *((int*)note + 8) = 0;
    } else {
        note = 0;
    }
    return (BSGrabIKNote*)note;  // src: GUESS (low)
}
