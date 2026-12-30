// SkyrimScript__DelayFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__DelayFunctor.h
#include "types/BSStorage.h"
#include "types/SkyrimScript__DelayFunctor.h"
#include <intrin.h>
#include "polymorphic_object.h"
#include "types/BSMemStorage.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409b2680_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b2680_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b2680_unk00) == 0x30, "Struct_1409b2680_unk00 layout");
}

namespace {
// Struct_1409b2680_buffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b2680_buffer {
    unsigned char _pad_0[0x10];
    char* dword;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b2680_buffer) == 0x18, "Struct_1409b2680_buffer layout");
}

namespace {
// Struct_1409b2680_sink: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409b2680_sink {
    Struct_1409b2680_unk00* _refCount;  // 00  src: GUESS (low) (field of BSStorage)
    unsigned char _pad_8[0x4];
    char swapBytes;  // 0C  src: GUESS (low) (field of BSStorage)
    unsigned char _pad_D[0x3];
    Struct_1409b2680_buffer* buffer;     // 10  src: GUESS (low)
    char useStreamBuffer;                         // 18  src: GUESS (low) (field of BSStorage)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1409b2680_sink) == 0x20, "Struct_1409b2680_sink layout");
}
struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" char DAT_14198a5d8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_1409b2780_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b2780_oldRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b2780_oldRef) == 0xC, "Struct_1409b2780_oldRef layout");
}
namespace {
// Struct_1409b2780_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409b2780_slot {
    void* ref;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b2780_slot) == 0x8, "Struct_1409b2780_slot layout");
}
extern "C" void* crt_memset(void*, int, unsigned long long);
extern "C" char DAT_143258ef0;
extern "C" char DAT_143258f00[];

// sub_1409b2680  name: SkyrimScript::DelayFunctor::Save  // src: LE_MAP (?Save@DelayFunctor@SkyrimScript@@UBE_NAAVBSStorage@@@Z, matched by vtable slot 0x4 of SkyrimScript::DelayFunctor)
// sub_1409b2680: write a byte (0..0x18) then a dword (from a1+0xC, optional bswap) to stream a2
char SkyrimScript__DelayFunctor::Save(void* stream /* src: GUESS (medium) */) {
    SKD_FN(1409b2680);
    Struct_1409b2680_sink* sink = (Struct_1409b2680_sink*)stream;  // src: GUESS (low) (cast of the stream object, read as bytes)
    unsigned char byteValue = this->GetType();  // src: GUESS (low) (value from virtual call at +0x28)
    if (byteValue >= 0x19) return 0;
    unsigned char byteCopy = byteValue;  // src: GUESS (medium) (local copy of byteValue whose address is passed to the virtual write)
    if (sink->useStreamBuffer == 0 || sink->buffer == nullptr) {
        if (((BSStorage*)stream)->Write(1, (const void*)&byteCopy)) return 0;
    } else {
        if (BSStorage_PrepareStreamBuffer(stream, 1)) return 0;
        Struct_1409b2680_buffer* buffer = sink->buffer;  // src: GUESS (medium) (inner buffer object of the stream)
        char* cursor = buffer->dword;  // src: GUESS (medium) (write position in buffer)
        *cursor = byteCopy;
        ++buffer->dword;
    }
    unsigned int dword = this->stackID;  // src: GUESS (medium) (value stored at +0xC)
    if (sink->swapBytes != 0) dword = _byteswap_ulong(dword);  // flag at stream+0xC selects big-endian write
    if (sink->useStreamBuffer && sink->buffer) {
        if (!BSStorage_PrepareStreamBuffer(stream, 4)) {
            Struct_1409b2680_buffer* buffer = sink->buffer;  // src: GUESS (low)
            *(unsigned int*)buffer->dword = dword;
            buffer->dword += 4;
            return 1;
        }
    } else if (!((BSStorage*)stream)->Write(4, (const void*)&dword)) {
        return 1;
    }
    return 0;
}

// sub_1409b2890  name: SkyrimScript::DelayFunctor::Load  // src: LE_MAP (?Load@DelayFunctor@SkyrimScript@@MAE_NABVBSStorage@@I@Z, matched by vtable slot 0x6 of SkyrimScript::DelayFunctor)
// sub_1409b2890: read dword via a2 vtbl[4], store to a1+0xC, byteswap if a2[0xC]; returns success
char SkyrimScript__DelayFunctor::ReadFormID(BSStorage* reader /* src: GUESS (medium) (BSStorage::Read, slot 4) */) {
    SKD_FN(1409b2890);
    int value;  // src: GUESS (medium)
    int result = reader->Read(4, &value);  // src: GUESS (medium)
    if (result == 0) {
        // store the raw dword into the stack ID slot at +0x0C (stackID)
        this->stackID = value;
        // reader flag at +0x0C requests a big-endian to little-endian swap
        if (reader->swapBytes)
            this->stackID = _byteswap_ulong(this->stackID);
        return 1;
    }
    return 0;
}

// sub_1409b2a20  name: SkyrimScript::DelayFunctor::~DelayFunctor  // src: EXE (RTTI SkyrimScript::DelayFunctor; scalar deleting destructor slot 0 of vtbl_14198a5d8)
// SkyrimScript::DelayFunctor scalar deleting dtor: set vtable, optionally free (size 0x10), return this.
SkyrimScript__DelayFunctor* SkyrimScript__DelayFunctor::Destruct_1409b2a20(char flags /* src: GUESS (medium) */) {
    SKD_FN(1409b2a20);
    *(void**)this = SkyrimScript_DelayFunctor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}

// sub_1409b2780  name: SkyrimScript::DelayFunctor::LoadAndCreate  // src: LE_MAP (?LoadAndCreate@DelayFunctor@SkyrimScript@@SA_NABVBSStorage@@IAAV?$BSTSmartPointer@VDelayFunctor@SkyrimScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.6, 4.0 above the next one)
// Resolves a 0x19-slot table entry via self's vfunc+0x20 probe, binds it into *slot and returns success.
// static
bool SkyrimScript__DelayFunctor::LoadAndCreate(BSMemStorage* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, void* slot__p) {
    SKD_FN(1409b2780);
    Struct_1409b2780_slot* slot /* src: GUESS (medium) */ = (Struct_1409b2780_slot*)slot__p;
    void* entry = 0;  // src: GUESS (medium)
    Struct_1409b2780_oldRef* oldRef = (Struct_1409b2780_oldRef*)slot->ref;  // src: GUESS (medium)
    if (oldRef) {
        // Release the previously bound object before rebinding.
        slot->ref = 0;
        if (_InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
    }
    unsigned char index;  // src: GUESS (medium)
    if (self->Read(1, &index) || index >= 0x19)
        return false;
    if (!g_SkyrimScript_DelayFunctorFactory_flag) {
        // Lazily zero the 0x19-entry table on first use.
        crt_memset(g_SkyrimScript_DelayFunctorFactory_data, 0, 0xc8);
        g_SkyrimScript_DelayFunctorFactory_flag = 1;
    }
    if (index < 0x19)
        entry = ((void**)g_SkyrimScript_DelayFunctorFactory_data)[index];
    bool ok = entry != 0;  // src: GUESS (medium)
    if (entry) {
        (*(void (**)(void*, void**))(*(char**)entry + 8))(entry, (void**)slot);
        if (slot->ref)
            ok = (*(bool (**)(void*, void*, unsigned int))(*(char**)slot->ref + 0x30))(slot->ref, self, flags);
    }
    return ok && slot->ref;
}
