// SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor.h
#include "types/BSStorage.h"
#include "polymorphic_object.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/Struct_140a43b40.h"
#include "types/Struct_140a23420.h"
#include "types/SkyrimScript__DelayFunctor.h"
#include "types/SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor.h"
#include "types/SkyrimVM.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a23590_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a23590_oldRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a23590_oldRef) == 0x10, "Struct_140a23590_oldRef layout");
}

namespace {
// Struct_140a23420_stream: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a23420_stream {
    unsigned char _pad_0[0x10];
    void* streamBuffer;                        // 10  src: GUESS (low) (field of BSStorage)
    char useStreamBuffer;                         // 18  src: GUESS (low) (field of BSStorage)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140a23420_stream) == 0x20, "Struct_140a23420_stream layout");
}
struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(Stream* s, unsigned long long n);  // 1402fec00
extern "C" char SkyrimScript_SaveObjectReferenceHandle(char* s, char* p);  // 1409d1ad0
extern "C" int Stream_WriteStringWithLength(char* s, void* p, int z);  // 1402fedf0
extern "C" long long BinaryWriter_WriteFloat(void* self, float value);  // 140a29800
extern "C" unsigned char SkyrimScript_LoadObjectReferenceHandle(char* a1, void* a2);  // 1409d1b80
extern "C" unsigned ReadLengthPrefixedString_2ea70(char* stream, void* outStr, char isShortLen);  // 140a2ea70
extern "C" SkyrimVM* DAT_1421a36e0;
struct BSStringPool__Entry;
extern "C" void SkyrimScript_DelayFunctor_dtor_b2650(void** a);  // 1409b2650
extern "C" void BSFixedString_Release(BSStringPool__Entry* str);  // 140eb1100
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c

// sub_140a23420  name: SkyrimScript::`anonymous namespace'::AddRemoveConstraintFunctor::Save  // src: LE_MAP (?Save@AddRemoveConstraintFunctor@?A0xb57ff8e7@SkyrimScript@@UBE_NAAVBSStorage@@@Z, grow rv6 G3)
// Validates a2 against a1's fields, then emits one flag byte into a2's buffer (or delegates via vtable +0x28).
char SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor::WriteFlagIfMatching(char* stream /* src: GUESS (low) */) {
    SKD_FN(140a23420);
    bool flag;  // src: GUESS (medium) (cached entry+0x48 flag written to the output)
    // Every check must pass before the flag is considered for output.
    if (((SkyrimScript__DelayFunctor*)this)->Save(stream) && SkyrimScript_SaveObjectReferenceHandle(stream, (char*)&this->refAHandle[0]) && SkyrimScript_SaveObjectReferenceHandle(stream, (char*)&this->refBHandle[0]) && !Stream_WriteStringWithLength(stream, *(void**)&this->refANode, 0) && !Stream_WriteStringWithLength(stream, *(void**)&this->refBNode, 0) && !BinaryWriter_WriteFloat(stream, this->refALocalOffset.x) && !BinaryWriter_WriteFloat(stream, this->refALocalOffset.y) && !BinaryWriter_WriteFloat(stream, this->refALocalOffset.z) && !BinaryWriter_WriteFloat(stream, this->refBLocalOffset.x) && !BinaryWriter_WriteFloat(stream, this->refBLocalOffset.y) && !BinaryWriter_WriteFloat(stream, this->refBLocalOffset.z)) {
        flag = this->isAdding != 0;
        // Buffered path when the stream has a write buffer; otherwise delegate via vtable.
        if (((Struct_140a23420_stream*)stream)->useStreamBuffer && ((Struct_140a23420_stream*)stream)->streamBuffer) {
            if (!BSStorage_PrepareStreamBuffer((Stream*)stream, 1ull)) {
                Struct_140a23420* buffer = (Struct_140a23420*)*(char**)&((Struct_140a23420_stream*)stream)->streamBuffer;  // src: GUESS (medium) (context field at +0x10 holds the write buffer)
                Struct_140a43b40* dst = buffer->writePosition;  // src: GUESS (medium) (write cursor inside the buffer)
                dst->unk00 = flag;
                (*(char**)&buffer->writePosition)++;
                return 1;
            }
        } else if (!((BSStorage*)stream)->Write(1, (const void*)&flag)) {
            return 1;
        }
    }
    return 0;
}

// sub_140a23590  name: SkyrimScript::`anonymous namespace'::AddRemoveConstraintFunctor::Load  // src: LE_MAP (?Load@AddRemoveConstraintFunctor@?A0xb57ff8e7@SkyrimScript@@MAE_NABVBSStorage@@I@Z, grow rv6 G3)
// locals: src: GUESS (confidence: medium) (named from their use)
// Deserialize transform/flag record from reader a2 into a1; swaps refcounted ref at a1+0x40. Returns success.
unsigned int SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor::Load(char* reader /* src: GUESS (medium) */) {
    SKD_FN(140a23590);
    unsigned char succeeded;  // src: GUESS (medium) return value in al
    unsigned char flagByte;  // src: GUESS (medium) byte read into this+0x48
    float refAOffsetX;  // src: GUESS (low) float stored at this+0x10
    float refAOffsetY;  // src: GUESS (low) float stored at this+0x14
    float refAOffsetZ;  // src: GUESS (low) float stored at this+0x18
    float field1C;  // src: GUESS (low) float stored at this+0x1C
    float refBOffsetY;  // src: GUESS (low) float stored at this+0x20
    float refBOffsetZ[6];  // src: GUESS (low) floats; refBOffsetZ[0] goes to this+0x24
    unsigned char flagValue;  // src: GUESS (low) raw byte read from reader

    if (!((SkyrimScript__DelayFunctor*)this)->ReadFormID((BSStorage*)reader) || !SkyrimScript_LoadObjectReferenceHandle(reader, &this->refAHandle[0]) || !SkyrimScript_LoadObjectReferenceHandle(reader, &this->refBHandle[0]) || ReadLengthPrefixedString_2ea70(reader, &this->refANode, 0) || ReadLengthPrefixedString_2ea70(reader, &this->refBNode, 0) || ((BSStorage*)reader)->Read(4, (void*)&refAOffsetX))
        goto fail;
    this->refALocalOffset.x = refAOffsetX;
    if (reader[0xC])
        *(unsigned int*)&this->refALocalOffset.x = _byteswap_ulong((*(unsigned*)&this->refALocalOffset.x));

    if (((BSStorage*)reader)->Read(4, (void*)&refAOffsetY))
        goto fail;
    this->refALocalOffset.y = refAOffsetY;
    if (reader[0xC])
        *(unsigned int*)&this->refALocalOffset.y = _byteswap_ulong((*(unsigned*)&this->refALocalOffset.y));

    if (((BSStorage*)reader)->Read(4, (void*)&refAOffsetZ))
        goto fail;
    this->refALocalOffset.z = refAOffsetZ;
    if (reader[0xC])
        *(unsigned int*)&this->refALocalOffset.z = _byteswap_ulong((*(unsigned*)&this->refALocalOffset.z));

    if (((BSStorage*)reader)->Read(4, (void*)&field1C))
        goto fail;
    this->refBLocalOffset.x = field1C;
    if (reader[0xC])
        *(unsigned int*)&this->refBLocalOffset.x = _byteswap_ulong((*(unsigned*)&this->refBLocalOffset.x));

    if (((BSStorage*)reader)->Read(4, (void*)&refBOffsetY))
        goto fail;
    this->refBLocalOffset.y = refBOffsetY;
    if (reader[0xC])
        *(unsigned int*)&this->refBLocalOffset.y = _byteswap_ulong((*(unsigned*)&this->refBLocalOffset.y));

    if (((BSStorage*)reader)->Read(4, (void*)&refBOffsetZ[0]))
        goto fail;
    this->refBLocalOffset.z = refBOffsetZ[0];
    if (reader[0xC])
        *(unsigned int*)&this->refBLocalOffset.z = _byteswap_ulong((*(unsigned*)&this->refBLocalOffset.z));

    if (((BSStorage*)reader)->Read(1, (void*)&flagValue))
        goto fail;
    flagByte = flagValue;
    succeeded = 1;
    goto join;

fail:
    succeeded = 0;
    flagByte = 0;

join:
    this->isAdding = flagByte != 0;
    {
        SkyrimVM* vm = GameVM_pInstance;  // src: GUESS (medium) global VM singleton
        Struct_140a23590_oldRef* oldRef = (Struct_140a23590_oldRef*)this->virtualMachine;  // src: GUESS (low)
        BSScript__IVirtualMachine* newRef = vm->impl;  // src: GUESS (low) refcounted ref loaded from VM+0x210
        if ((char*)newRef != (char*)oldRef) {
            if (newRef)
                _InterlockedIncrement((volatile long*)&newRef->_refCount);
            this->virtualMachine = newRef;
            if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)
                ((PolymorphicObject*)oldRef)->DeletingDtor(1);
        }
    }
    return (unsigned int)(unsigned char)(succeeded);
}

// sub_140a28d50  name: SkyrimScript::`anonymous namespace'::AddRemoveConstraintFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of SkyrimScript::DelayFunctor; the LE vtable of the class has the same number of slots and this function there; 8 of 8 other sourced functions in this slot have the name)
SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor* SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor::Destruct_140a28d50(char flags /* src: GUESS (low) */) {
    SKD_FN(140a28d50);
    BSScript__IVirtualMachine* refObj = (BSScript__IVirtualMachine*)this->virtualMachine;  // src: GUESS (medium) member at +0x40 is a refcounted object
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const BSScript__IVirtualMachine_vtbl**)refObj)->__vecDelDtor)(refObj, 1);
    BSFixedString_Release((BSStringPool__Entry*)((char*)this + 0x30));
    BSFixedString_Release((BSStringPool__Entry*)((char*)this + 0x28));
    SkyrimScript_DelayFunctor_dtor_b2650((void**)this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized((void**)this, 0x50);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
