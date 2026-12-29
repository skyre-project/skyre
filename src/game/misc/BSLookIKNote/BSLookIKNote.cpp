// BSLookIKNote: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLookIKNote.h
#include "types/Struct_140f8bce0.h"
#include "types/MemoryManager.h"
#include "types/BSAnimNote.h"
#include "types/BSLookIKNote.h"
#include "types/NiStream.h"
#include "types/NiBinaryStream.h"
#include "types/NiObject.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "types/NiCloningProcess.h"
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a5c870[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiObject* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" void BSAnimNote_CopyMembers(char* self, void* b, long long c);  // 140f8a7b0
extern "C" unsigned char BSAnimNote_ParseTextKey(char* a, char* b);  // 140f8a810
extern "C" bool NiString_ToFloat(const char** self, float* a2);  // 14156cc90
extern "C" void NiString_ctor_6b660(void* a, void* b);  // 14156b660
extern "C" void NiString_dtor(void* a);  // 14156b700
namespace {
struct LookTok {
    char buf[0x10];
    LookTok(char* dst) { NiString_ctor_6b660(buf, dst); }
    ~LookTok() { NiString_dtor(buf); }
};
}
extern "C" void NiRefObject_dtor_8a7f0(void*);  // 140f8a7f0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiObject;
extern "C" char vtbl_141a5c870[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
#define F(T, o) (*(T*)(d + (o)))
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct Obj {
    char d[0x20];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj() {
        NiObject_ctor((NiObject*)this);
        // +0x10 is BSLookIKNote::type/time area; written as one 8-byte store
        F(unsigned long long, 0x10) = 2;
        F(void*, 0) = vtbl_141a5c870;
        F(unsigned long long, 0x18) = 0;
    }
};
}
struct BSAnimNote;
struct NiCloningProcess;

// sub_140f8b880  name: BSLookIKNote::LoadBinary  // src: FO4_PDB (BSLookIKNote::LoadBinary, vttail_end sim 0.71)
// sub_140f8b880: calls sub_140f8a600, then two indirect 4-byte transfers on a2->0x298, accumulating counts into obj+8.
void BSLookIKNote::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f8b880);
    this->BSAnimNote::LoadBinary(stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
    int size = 4;  // src: GUESS (medium)
    int transferred = (((int (*)(void*, void*, int, int*, int))binStream->_readFn))(binStream, &this->gain, 4, &size, 1);  // src: GUESS (medium)
    size = 4;
    *(int*)&binStream->_absoluteCurrentPos += transferred;
    binStream = stream->iStr;
    size = 4;
    int transferredSecond = (((int (*)(void*, void*, int, int*, int))binStream->_readFn))(binStream, &this->state, 4, &size, 1);  // src: GUESS (medium)
    *(int*)&binStream->_absoluteCurrentPos += transferredSecond;
    return;  // src: GUESS (low)
}

// sub_140f8b920  name: BSLookIKNote::RegisterStreamables  // src: FO4_PDB (BSLookIKNote::RegisterStreamables, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// sub_140f8b920: forwards two args to sub_140f8a6a0 and returns its result as bool.
bool BSLookIKNote::RegisterStreamables(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f8b920);
    // Forwards to BSAnimNote::RegisterStreamables; the callee takes the stream as a raw 64-bit value.
    return this->BSAnimNote::RegisterStreamables(stream) != 0;
}

// sub_140f8b940  name: BSLookIKNote::SaveBinary  // src: FO4_PDB (BSLookIKNote::SaveBinary, grow rv6 G3 (name deferred to rv8: file was claimed by another lane))
void BSLookIKNote::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f8b940);
    this->BSAnimNote::SaveBinary(stream);
    NiBinaryStream* binStream = stream->oStr;  // src: GUESS (medium) (oStr output stream)
    int writeSize = 4;  // src: GUESS (medium) (byte count passed by pointer)
    int written1 = (*(int (**)(void*, void*, int, int*, int))(&binStream->_writeFn))(binStream, &this->gain, 4, &writeSize, 1);  // src: GUESS (medium)
    writeSize = 4;
    *(int*)&binStream->_absoluteCurrentPos += written1;
    NiBinaryStream* binStream2 = stream->oStr;  // src: GUESS (medium) (oStr output stream)
    int written2 = (*(int (**)(void*, void*, int, int*, int))(&binStream2->_writeFn))(binStream2, &this->state, 4, &writeSize, 1);  // src: GUESS (medium)
    *(int*)&binStream2->_absoluteCurrentPos += written2;
    return;  // src: GUESS (low)
}

// sub_140f8b9d0  name: BSLookIKNote::IsEqual  // src: FO4_PDB (BSLookIKNote::IsEqual, Diaphora partial match (Local affinity, ratio 0.896), agrees with candidate rank 1)
// sub_140f8b9d0: returns true if sub_140f8a750 matches and the float at +0x18 and dword at +0x1c agree.
bool BSLookIKNote::IsEqual(NiObject* other__p /* src: GUESS (medium) */) {
    SKD_FN(140f8b9d0);
    BSLookIKNote* other = (BSLookIKNote*)other__p;
    return this->BSAnimNote::IsEqual(other) && other->gain == this->gain && this->state == other->state;
}

// sub_140f8bae0  name: BSLookIKNote::CreateClone  // src: FO4_PDB (BSLookIKNote::CreateClone, vttail_end sim 0.79)
// sub_140f8bae0: once-init MM alloc 0x20 BSLookIKNote (vtbl 141a5c870, +0x10=2, +0x18=0), sub_140f8a7b0 fill, copy a1+0x18/0x1c into note.
BSLookIKNote* BSLookIKNote::CreateClone(NiCloningProcess* fillArg /* src: GUESS (low) */) {
    SKD_FN(140f8bae0);
    BSLookIKNote* note;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    note = (BSLookIKNote*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (low)
    if (note) {
        NiObject_ctor(note);  // src: GUESS (low)
        // +0x10 and +0x18 are initialised to 2 and 0 before the fill
        *(unsigned long long*)&note->type = 2;
        *(void**)note = BSLookIKNote_vftable;
        *(unsigned long long*)&note->gain = 0;
    } else {
        note = 0;
    }
    BSAnimNote_CopyMembers((char*)this, note, (long long)fillArg);  // src: GUESS (low)
    // copy the two trailing fields of the source note into the new one
    note->gain = this->gain;
    note->state = this->state;
    return note;  // src: GUESS (low)
}

// sub_140f8bbe0  name: BSLookIKNote::BSLookIKNote  // src: GUESS (confidence: medium) (in-place ctor, sets vtable and fields)
// BSLookIKNote in-place constructor: base init, vtable, float/int fields, returns this.
BSLookIKNote* BSLookIKNote::Construct_140f8bbe0(float time /* src: GUESS (medium) */, float unk18 /* src: GUESS (low) */, int unk1C /* src: GUESS (low) */) {
    SKD_FN(140f8bbe0);
    NiObject_ctor(this);
    this->time = time;
    (*(void**)this) = BSLookIKNote_vftable;
    this->gain = unk18;
    this->type = 2;
    this->state = unk1C;
    return this;
}

// sub_140f8bc50  name: BSLookIKNote::BSLookIKNote  // src: GUESS (confidence: high) (calls base ctor, sets vtable, stores float at time, returns this)
// BSLookIKNote ctor(this, float): base ctor, set vtable, weight at +0x14, state fields, return this.
BSLookIKNote* BSLookIKNote::Construct_140f8bc50(float time /* src: GUESS (medium) */) {
    SKD_FN(140f8bc50);
    NiObject_ctor(this);
    this->time = time;
    (*(void**)this) = BSLookIKNote_vftable;
    *(void**)&this->gain = 0;  // unk18 slot is cleared as a pointer-sized value
    this->type = 2;
    return this;
}

// sub_140f8bca0  name: BSLookIKNote::BSLookIKNote  // src: GUESS (confidence: medium) (ctor: vptr store, returns this)
// BSLookIKNote-style ctor: base ctor, vptr store, two field inits, returns this.
BSLookIKNote* BSLookIKNote::Construct_140f8bca0() {
    SKD_FN(140f8bca0);
    NiObject_ctor(this);
    ((void**)this)[2] = (void*)2;  // stored as a full pointer-width word, kept as-is
    *((void**)this) = BSLookIKNote_vftable;  // vtable pointer
    ((void**)this)[3] = 0;
    return this;
}

// sub_140f8bce0  name: BSLookIKNote::ParseTextKey  // src: LE_MAP (?ParseTextKey@BSLookIKNote@@UAE_NPBVNiTextKey@@@Z, matched by unique string "LookIK")
// LookIK tag parser: validates "LookIK" prefix, resolves token via sub_14156b660/cc90/b700, sets Start/Stop state at +0x1C.
char BSLookIKNote::ParseTextKey(Struct_140f8bce0* ctx /* src: GUESS (low) */) {
    SKD_FN(140f8bce0);
    char ok = BSAnimNote_ParseTextKey((char*)this, (char*)ctx);  // src: GUESS (medium)
    const char* cmd = (const char*)ctx->unk08;  // src: GUESS (medium) command text at +8
    if (strncmp(cmd, "LookIK", 6))
        return ok;  // src: GUESS (low)
    if (!ok || cmd[6] != 0x20)
        return 0;
    char Destination[8];  // src: GUESS (medium) target token buffer
    char* dst = Destination;  // src: GUESS (medium)
    strncpy_s(dst, 5, cmd + 7, 4);
    {
        LookTok t(Destination);  // src: GUESS (medium) scoped token wrapper
        // Resolve the destination token into the float at +0x18.
        if (!NiString_ToFloat((const char**)t.buf, &this->gain))
            ok = 0;
    }
    if (!ok || cmd[0xB] != 0x20)
        return ok;  // src: GUESS (low)
    if (!strncmp(cmd + 0xC, "Start", 5))
        this->state = 1;
    bool isStop = strncmp(cmd + 0xC, "Stop", 4) == 0;  // src: GUESS (medium)
    char ret = ok;  // src: GUESS (medium)
    if (isStop)
        this->state = 2;
    return ret;  // src: GUESS (low)
}

// sub_140f8bfe0  name: BSLookIKNote::~BSLookIKNote  // src: FNV_XBOX_PDB (vtable slot 0x0 of BSLookIKNote, by order between named slots)
// sub_140f8bfe0: calls sub_140f8a7f0(this); if (flag & 1) sub_1415a743c(this, 0x20); returns this.
BSLookIKNote* BSLookIKNote::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140f8bfe0);
    NiRefObject_dtor_8a7f0(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_140f8ba20  name: BSLookIKNote::CreateObject  // src: FO4_PDB (order: between 140f8b9d0 and 140f8bae0; position, no other candidate close, 2 direct neighbours paired; FO4 size 171, here 179)
// sub_140f8ba20: cloned from sub_140f8be20 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f8ba20: BSLookIKNote factory: under alloc-tag scope 0x3f allocate 0x20 bytes, run base ctor, set +0x10=2, vtable, +0x18=0; returns object or null.
// static
void* BSLookIKNote::CreateObject() {
    SKD_FN(140f8ba20);
    TagScope g(0x3f);
    return new Obj;
}

// sub_140f8bba0  name: BSLookIKNote::CopyMembers  // src: FO4_PDB (BSLookIKNote::CopyMembers, exact hash of the masked bytes, unique on both sides)
// sub_140f8bba0: forwards (a1,a2,a3) to sub_140f8a7b0, then copies a1+0x18 and a1+0x1c into a2; returns a1+0x1c.
unsigned int BSLookIKNote::CopyMembers_140f8bba0(BSLookIKNote* pDest /* name src: FO4_PDB */, NiCloningProcess* arCloneData /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140f8bba0);
    ((long long (*)(BSAnimNote*, BSAnimNote*, NiCloningProcess*))BSAnimNote_CopyMembers)(this, pDest, arCloneData);
    // Copies raw 32-bit words (unk18 is read as unsigned bits, not as float).
    pDest->gain = this->gain;
    unsigned int value = this->state;  // src: GUESS (medium)
    pDest->state = value;
    return value;  // src: GUESS (low)
}
