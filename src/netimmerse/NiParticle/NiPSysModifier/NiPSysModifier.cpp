// NiPSysModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysModifier.h
#include "types/_nested.h"
#include "types/NiPSysModifier.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include "types/NiBinaryStream.h"
#include <new>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140fa11d0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fa11d0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long resolved;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa11d0_node) == 0x18, "Struct_140fa11d0_node layout");
}
struct BSStringPool__Entry;
extern "C" void NiCloningProcess_AddCloneMapping(void*, void*, void*);  // 140edc750
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void NiObject_LoadBinary();  // 140edc790
extern "C" void NiStream_ReadLinkID(NiStream* stream);  // 140ee50f0
typedef int (*StreamReadFn)(char* in, void* dst, int size, int* elemSize, int count);
struct NiStream;
extern "C" void NiObject_LinkObject();  // 140edc7a0
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" long long NiObject_RegisterStreamables(NiObject* self, NiStream* stream);  // 140edc7b0
extern "C" void NiObject_SaveBinary();  // 140edc7d0
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" NiObject* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char vtbl_141a607a0[];
extern "C" void NiRefObject_dtor_13980(void* self);  // 140213980
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char DAT_141a607a0[];
namespace {
// Only the unwind path runs these dtors (placement-new into the caller's storage).
struct Base {
    char hdr[0x10];  // src: GUESS (low)
    __forceinline Base() { NiObject_ctor((NiObject*)this); }
    __forceinline ~Base() { NiRefObject_dtor_13980(this); }
};
struct Member {
    void* p;  // src: GUESS (low)
    __forceinline Member() {}
    __forceinline ~Member() { BSFixedString_Release((clib::BSFixedString*)this); }
};
struct Obj : Base {
    Member m;                           // +0x10  src: GUESS (low)
    int a;                              // +0x18  src: GUESS (low)
    int pad;  // src: GUESS (low)
    void* b;                            // +0x20  src: GUESS (low)
    unsigned char c;                    // +0x28  src: GUESS (low)
    __forceinline Obj(char** src /* src: GUESS (medium) */, int value /* src: GUESS (low) */) {
        *(char**)this = NiPSysModifier_vftable;
        m.p = 0;
        a = value;
        b = 0;
        c = 1;
        BSFixedString_assign_b11e0((char**)&m, src);
    }
    void* operator new(size_t, void* p /* src: GUESS (medium) */) { return p; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;

// sub_140fa0f00  name: NiPSysModifier::CopyMembers  // src: FO4_PDB (NiPSysModifier::CopyMembers, name bridge: our GUESS name, sim 1.00, call graph consistent)
// sub_140fa0f00 -- copy an object: base copy sub_140edc750(src, dst), string member (+0x10), dword
// (+0x18) and byte (+0x28).
void NiPSysModifier::CopyMembers(NiPSysModifier* dst /* src: GUESS (high) */, void* context /* src: GUESS (low) */) {
    SKD_FN(140fa0f00);
    // base copy first, then the name string, order and active flag
    NiCloningProcess_AddCloneMapping(this, dst, context);
    BSFixedString_assign_b11e0((char**)&dst->name, (char**)&this->name);
    dst->order = this->order;
    dst->active = this->active;
}

// sub_140fa0f40  name: NiPSysModifier::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140fa0f40: NiParticle stream load -- base load (sub_140ee4990 for stream version >= 20.1.0.1, else
// sub_140ee4af0) into +0x10, then a 4-byte field into +0x18 and a bool into +0x28 read through the stream's
// input object (a2+0x298). The read routine is a FUNCTION POINTER FIELD of that object at +0x10 (retail:
// call qword ptr [rbx+0x10]), not a vtable slot; the byte count it returns is added to the object's +8 total.
void NiPSysModifier::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fa0f40);
    char activeByte;  // src: GUESS (medium)
    int elemSize;  // src: GUESS (high)
    NiObject_LoadBinary();
    if (stream->nifMaxVersion >= 0x14010001u)
        stream->LoadFixedString((long long*)&this->name);
    else
        stream->LoadCStringAsFixedString(&this->name);
    NiBinaryStream* in = stream->iStr;  // src: GUESS (medium)
    elemSize = 4;
    *(int*)&in->_absoluteCurrentPos += (((StreamReadFn)in->_readFn))((char*)in, &this->order, 4, &elemSize, 1);
    NiStream_ReadLinkID(stream);
    in = stream->iStr;
    elemSize = 1;
    *(int*)&in->_absoluteCurrentPos += (((StreamReadFn)in->_readFn))((char*)in, &activeByte, 1, &elemSize, 1);
    bool result = activeByte != 0;  // src: GUESS (medium)
    this->active = result;
    return;
}

// sub_140fa1010  name: NiPSysModifier::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
// sub_140fa1010: calls nullsub sub_140edc7a0(), then tail-calls sub_140ee5390(a2).
void NiPSysModifier::LinkObject(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140fa1010);
    NiObject_LinkObject();
    return (void)(NiStream_GetObjectFromLinkID(kStream));
}

// sub_140fa1040  name: NiPSysModifier::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_140fa1040: if sub_140edc7b0(a1, (NiStream*)a2) succeeds, call a2->vfunc[0x40](a2, a1+0x10) and return 1; else return 0.
bool NiPSysModifier::RegisterStreamables(NiStream* stream) {
    SKD_FN(140fa1040);
    char result = NiObject_RegisterStreamables(this, stream);
    if (result) {
        ((void (*)(void*, long long))(*(const NiStream_vtbl**)(stream))->RegisterFixedString)(stream, (long long)this + 0x10);
        return 1;
    }
    return result;
}

// sub_140fa1090  name: NiPSysModifier::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140fa1090: two vtable-dispatched writes on a2's sub-object, accumulating results into +8
void NiPSysModifier::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fa1090);
    NiObject_SaveBinary();
    stream->SaveFixedString((long long*)&this->name);
    NiBinaryStream* oStr = stream->oStr;  // src: GUESS (medium) (name from stream->oStr)
    int buf = 4;  // src: GUESS (low) (sizeof order, reused below for active byte)
    *(int*)&oStr->_absoluteCurrentPos += ((int (*)(void*, void*, int, int*, int))oStr->_writeFn)(
        oStr, &this->order, 4, &buf, 1);
    stream->SaveLinkID((NiObject*)this->target);
    NiBinaryStream* oStrLink = stream->oStr;  // src: GUESS (low) (reloaded after SaveLinkID)
    *(unsigned char*)&buf = *(unsigned char*)&this->active;
    int elemSize = 1;  // src: GUESS (low) (element size for the flag write)
    int written = ((int (*)(void*, int*, int, int*, int))oStrLink->_writeFn)(  // src: GUESS (low)
        oStrLink, &buf, 1, &elemSize, 1);  // src: GUESS (medium) (bytes written)
    *(int*)&oStrLink->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

// sub_140fa1140  name: NiPSysModifier::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_140fa1140: returns true if sub_140edc7e0 matches and the fields at +0x10 (qword), +0x18 (dword), +0x28 (byte) are equal.
bool NiPSysModifier::IsEqual(NiObject* object) {
    SKD_FN(140fa1140);
    return this->NiObject::IsEqual(object) && (unsigned long long)this->name.data == *(unsigned long long*)((char*)object + 0x10) && this->order == *(unsigned*)((char*)object + 0x18) && *(unsigned char*)&this->active == *(unsigned char*)((char*)object + 0x28);
}

// sub_140fa11d0  name: NiPSysModifier::ProcessClone  // src: COMMONLIB (vtable slot 0x1d: void ProcessClone(NiCloningProcess& a_cloning) override)
// sub_140fa11d0: two chained hash-table lookups on a2 (keys a1 and a1->[0x20]), then virtual call +0x148 on the resolved object.
void NiPSysModifier::ProcessClone(long long cloning__p /* src: GUESS (medium) */) {
    clib::BSTScatterTable* cloning = (clib::BSTScatterTable*)cloning__p;
    SKD_FN(140fa11d0);
    long long resolved = 0;  // src: GUESS (medium) result of the this-key lookup, reused as call arg
    unsigned selfHash;  // src: GUESS (medium) CRC32 of this
    unsigned targetHash;  // src: GUESS (medium) CRC32 of this->target
    Struct_140fa11d0_node* node;  // src: GUESS (medium) bucket chain cursor for this key
    Struct_140fa11d0_node* targetNode;  // src: GUESS (medium) bucket chain cursor for target key
    unsigned long long targetKey;  // src: GUESS (medium) this->target as 64-bit key
    long long savedResolved;  // src: GUESS (medium) copy of resolved before second lookup
    char* bucketsSelf;  // src: GUESS (medium) hash table bucket array for this lookup
    char* bucketsTarget;  // src: GUESS (medium) hash table bucket array for target lookup

    this->NiObject::ProcessClone((long long)cloning);
    BSCRC32_CRC_8Bytes(&selfHash, (unsigned long long)this);
    // bucket index = hash & (count - 1); each bucket is 0x18 bytes, chain link at +0x10
    bucketsSelf = (char*)cloning->entries;
    if (bucketsSelf) {
        node = &((Struct_140fa11d0_node*)bucketsSelf)[((unsigned long long)(cloning->capacity - 1) & (unsigned long long)selfHash)];
        if (node->next) {
            while (node->key != (unsigned long long)this) {
                node = (Struct_140fa11d0_node*)node->next;
                if ((char*)node == (char*)cloning->sentinel)
                    goto L7;
            }
            resolved = node->resolved;
        }
    }
L7:
    targetKey = (unsigned long long)this->target;
    savedResolved = resolved;
    BSCRC32_CRC_8Bytes(&targetHash, targetKey);
    bucketsTarget = (char*)cloning->entries;
    if (bucketsTarget) {
        targetNode = &((Struct_140fa11d0_node*)bucketsTarget)[((unsigned long long)(cloning->capacity - 1) & (unsigned long long)targetHash)];
        if (targetNode->next) {
            while (targetNode->key != targetKey) {
                targetNode = (Struct_140fa11d0_node*)targetNode->next;
                if ((char*)targetNode == (char*)cloning->sentinel)
                    goto LCALL;
            }
            resolved = targetNode->resolved;
        }
    }
LCALL:
    return (void)(((long long (*)(void*, long long))(*(const NiPSysModifier_vtbl**)savedResolved)->SetSystemPointer)((void*)savedResolved, resolved));
}

// sub_140fa12b0  name: NiPSysModifier::NiPSysModifier  // src: LE_MAP (??0NiPSysModifier@@IAE@XZ, LE les pick agreed by les+leq, LE-FO4 name edge closes with the accepted FO4 pair (lever E))
// sub_140fa12b0 -- NiPSysModifier-derived ctor: base ctor, vftable, field init.
NiPSysModifier* NiPSysModifier::Construct_140fa12b0() {
    SKD_FN(140fa12b0);
    NiObject_ctor(this);
    (*(void**)this) = vtbl_141a607a0;
    this->name.data = nullptr;  // name slot (BSFixedString), zeroed as a pointer
    this->target = 0;
    this->order = 3000;
    this->active = true;
    return this;
}

// sub_140fa12f0  name: NiPSysModifier::NiPSysModifier  // src: LE_MAP (??0NiPSysModifier@@IAE@ABVBSFixedString@@I@Z, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
// NiPSysModifier-style ctor: base init, vtable, fields, member sub-object init; returns this.
NiPSysModifier* NiPSysModifier::Construct_140fa12f0(char** src /* src: GUESS (medium) */, int value /* src: GUESS (low) */) {
    SKD_FN(140fa12f0);
    new ((void*)this) Obj(src, value);
    return this;
}

// sub_140fa13a0  name: NiPSysModifier::~NiPSysModifier  // src: COMMONLIB (vtable slot 0x0: ~NiPSysModifier() override)
NiPSysModifier* NiPSysModifier::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140fa13a0);
    (*(const NiPSysModifier_vtbl**)this) = (const NiPSysModifier_vtbl*)NiPSysModifier_vftable;
    BSFixedString_Release(&this->name);
    (*(const NiPSysModifier_vtbl**)this) = (const NiPSysModifier_vtbl*)NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30u);
    return this;
}

// sub_140f9d7b0  name: NiPSysModifier::SetActive  // src: COMMONLIB (vtable slot 0x28)
void NiPSysModifier::SetActive_140f9d7b0(unsigned char b) {
    SKD_FN(140f9d7b0);
    *(unsigned char*)&this->active = b;
}

// sub_140fa11c0  name: NiPSysModifier::SetSystemPointer  // src: COMMONLIB (vtable slot 0x29)
void NiPSysModifier::SetSystemPointer_140fa11c0(unsigned long long b) {
    SKD_FN(140fa11c0);
    *(unsigned long long*)&this->target = b;
}
