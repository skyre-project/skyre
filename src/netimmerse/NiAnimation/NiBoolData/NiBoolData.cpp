// NiBoolData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBoolData.h
#include "types/NiBinaryStream.h"
#include "types/NiBoolData.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include <stdint.h>
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f75590_keys: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f75590_keys {
    unsigned long long unk00;  // 00
};
}

namespace {
// Struct_140f74f60_keyReader: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f74f60_keyReader {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0xC];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140f74f60_keyReader) == 0x20, "Struct_140f74f60_keyReader layout");
}
extern "C" void NiObject_LoadBinary();  // 140edc790
extern "C" long long NiBoolData_ReplaceAnim(NiBoolData* self, void* buf, int count, int typeIdx, int flag);  // 140f75200
extern "C" char DAT_14331eb9e[];
extern "C" char DAT_14331de00[];
extern "C" char DAT_14331ea60[];
namespace {
typedef int (*StreamRead)(void* stream, void* buf, int size, int* io, int flag);
}
extern "C" void NiObject_SaveBinary(void* self, NiStream* stream);  // 140edc7d0
extern "C" char DAT_14331ea30[];
extern "C" char DAT_14331e490[];
typedef char (*cmp_fn_t)(void*, void*);
extern "C" char DAT_141a56de8[];
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void EmptyFunction_75580(void* p);  // 140f75580
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiObject* NiObject_ctor(NiObject* self);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x3f; }
    ~TagScope() { *slot = old; }
};
}
extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" long long NiAnimationKey_GuaranteeKeyAtStartAndEnd(long long, int, void*, void*, float, float);

// sub_140f74e40  name: NiBoolData::LoadBinary  // src: FO4_PDB (NiBoolData::LoadBinary, vttail_end sim 0.81)
// sub_140f74e40 -- NiBoolData stream load: same shape as sub_140f714c0 (count + key type from the stream, per-type
// allocator/init tables at 0x14331de00/0x14331ea60 offset +0xf0), then the keys through sub_140f75200.
long long NiBoolData::LoadBinary_140f74e40(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f74e40);
    NiObject_LoadBinary();
    NiBinaryStream* binStream = stream->iStr;  // underlying NiBinaryStream, read via vtable slot 0x10 (src: GUESS (low))
    unsigned count;  // src: GUESS (medium) key count read from stream
    int type;  // src: GUESS (medium) key type read from stream
    int ioSize = 4;  // src: GUESS (medium) in/out byte count for the read
    int result = (((StreamRead)binStream->_readFn))(binStream, &count, 4, &ioSize, 1);  // src: GUESS (medium) bytes read
    *(int*)&binStream->_absoluteCurrentPos += result;
    if (count != 0) {
        NiBinaryStream* binStream2 = stream->iStr;  // src: GUESS (medium) same stream object as above
        int typeSize = 4;  // src: GUESS (medium) in/out byte count for the type read
        int typeRead = (((StreamRead)binStream2->_readFn))(binStream2, &type, 4, &typeSize, 1);  // src: GUESS (medium) bytes read
        long long typeIdx = type;  // src: GUESS (medium) key type index
        *(int*)&binStream2->_absoluteCurrentPos += typeRead;
        long long vtOff = 8 * typeIdx + 0xf0;  // src: GUESS (low) offset into per-type table
        this->keySize = g_NiBoolData_data[typeIdx];
        char* keys = ((char* (*)(void*, unsigned))(*(void**)(g_NiUVData_LoadBinary_data + vtOff)))(stream, count);  // src: GUESS (medium) key buffer
        ((void (*)(char*, unsigned, unsigned int))(*(void**)(NiAnimationKey_ms_fillderived + vtOff)))(keys, count, this->keySize);
        return NiBoolData_ReplaceAnim(this, keys, count, type, 1);
    }
    return result;
}

namespace {
// one counted write through the stream's write function; the byte count goes into the stream position
template <class T>
void BinaryWrite_140f74f60(NiBinaryStream* writer, const T* value) {
    unsigned int size = sizeof(T);
    writer->_absoluteCurrentPos += ((unsigned int (*)(NiBinaryStream*, const void*, unsigned int, unsigned int*, int))writer->_writeFn)(writer, value, size, &size, 1);
}
}

// sub_140f74f60  name: NiBoolData::SaveBinary  // src: FO4_PDB (NiBoolData::SaveBinary, Diaphora partial match (Local affinity, ratio 0.743), agrees with candidate rank 1)
// body: MUDCRAB (unmapped/support/Function_f74f60.cpp)
void NiBoolData::LoadBinary_140f74f60(NiStream* stream /* name src: FO4_PDB */) {
    SKD_FN(140f74f60);
    NiObject_SaveBinary(this, stream);
    BinaryWrite_140f74f60(stream->oStr, &this->numKeys);
    if (this->numKeys > 0) {
        BinaryWrite_140f74f60(stream->oStr, &this->type);
        ((void (*)(NiStream*, void*, unsigned int))((void**)g_NiBoolData_SaveBinary_data)[this->type])(stream, this->pkKeys, this->numKeys);
    }
}

// sub_140f75020  name: NiBoolData::IsEqual  // src: FO4_PDB (NiBoolData::IsEqual, Diaphora partial match (Local affinity, ratio 0.829), agrees with candidate rank 1)
// Compares two arrays of records element-wise via a per-type comparator from a function table.
bool NiBoolData::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f75020);
    NiBoolData* other = (NiBoolData*)pkObject;
    if (!this->NiObject::IsEqual(other))
        return 0;
    int keyCount = this->numKeys;  // src: GUESS (high) (copy of numKeys)
    if (keyCount != (int)other->numKeys)
        return 0;
    s64 typeId = this->type;  // src: GUESS (medium) (indexes the comparator table)
    if (other->type != (int)typeId)
        return 0;
    if (this->keySize != other->keySize)
        return 0;
    int i = 0;  // src: GUESS (high) (loop index over keys)
    cmp_fn_t cmp = ((cmp_fn_t*)g_NiBoolData_IsEqual_data)[typeId];  // src: GUESS (medium) (per-type key comparator)
    if (!keyCount)
        return 1;
    while (1) {
        unsigned int offset = (unsigned int)i * (unsigned int)this->keySize;  // src: GUESS (medium) (byte offset of key i)
        if (!cmp((char*)other->pkKeys + offset, offset + (char*)this->pkKeys))
            break;
        if ((unsigned int)++i >= this->numKeys)
            return 1;
    }
    return 0;
}

namespace {
// the key array block: keys points past an 8-byte count header; the block is freed when this object dies
struct KeyArrayBlock_140f75590 {
    char* allocHeader;
    explicit KeyArrayBlock_140f75590(char* keys) : allocHeader(keys - 8) {}  // src: GUESS (medium) (allocation base of keys array)
    ~KeyArrayBlock_140f75590() {
        operator_delete_array_sized(allocHeader, 8ULL * *(unsigned long long*)allocHeader + 8);
    }
};

// the key elements: sub_1415a7e5c is CRT_EHVectorDestructorIterator, it runs sub_140f75580 over each element
struct KeyArrayElements_140f75590 {
    char* keys;
    explicit KeyArrayElements_140f75590(char* k) : keys(k) {}
    ~KeyArrayElements_140f75590() {
        CRT_EHVectorDestructorIterator(keys, 8, ((Struct_140f75590_keys*)keys)[-1].unk00, EmptyFunction_75580);
    }
};

// the NiBoolData teardown as a local object: the constructor sets the NiBoolData vtable, the destructor
// destroys the key array first and then tears down the NiRefObject part
struct NiBoolDataTeardown_140f75590 {
    NiBoolData* obj;
    explicit NiBoolDataTeardown_140f75590(NiBoolData* o) : obj(o) { *(void**)obj = NiBoolData_vftable; }
    ~NiBoolDataTeardown_140f75590() {
        char* keys = (char*)obj->pkKeys;  // src: GUESS (medium) (pkKeys array, element dtor loop)
        if (keys) {
            // constructed first, so destroyed last: the block goes after the elements
            KeyArrayBlock_140f75590 block(keys);
            KeyArrayElements_140f75590 elements(keys);
        }
        *(void**)obj = NiRefObject_vftable;
        _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    }
};
}

// sub_140f75590  name: NiBoolData::`scalar deleting destructor'  // src: LE_MAP (??_GNiBoolData@@UAEPAXI@Z, matched by vtable slot 0x0 of NiBoolData; was: NiBoolData::~NiBoolData (src: FNV_XBOX_PDB))
// NiBoolData scalar/vector deleting destructor (sub_140f75590).
// body: MUDCRAB (gamebryo/nimain/NiBoolData_f75590.cpp)
NiBoolData* NiBoolData::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140f75590);
    {
        NiBoolDataTeardown_140f75590 teardown(this);
    }
    // bit 0 of deleteFlags requests freeing the object itself (sizeof 0x28)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_140f750c0  name: NiBoolData::CreateObject  // src: FO4_PDB (order: between 140f75020 and 140f75200; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 180, here 186)
// Allocates a NiBoolData object under the TLS tag scope; initialises vtable and fields, returns it or null.
// static
NiBoolData* NiBoolData::CreateObject() {
    SKD_FN(140f750c0);
    TagScope tag(&tls_memContext);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiBoolData* obj = (NiBoolData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    if (obj) {
        NiObject_ctor(obj);  // src: GUESS (low)
        (*(void**)obj) = NiBoolData_vftable;
        obj->numKeys = 0;
        obj->pkKeys = 0;
        obj->type = 0;
        obj->keySize = 0;
    } else {
        obj = 0;
    }
    return obj;  // src: GUESS (low)
}

// sub_140f752e0  name: NiBoolData::GuaranteeKeysAtStartAndEnd  // src: FO4_PDB (order: between 140f75200 and 140f75330; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 73, here 67)
// sub_140f752e0: loads a1+0x18 (qword) and a1+0x20 (int), calls sub_140f606c0 with &qword, a1+0x10, and two floats, then writes the qword back to a1+0x18 and returns it.
long long NiBoolData::GuaranteeKeysAtStartAndEnd(float timeA /* src: GUESS (low) */, float timeB /* src: GUESS (low) */) {
    SKD_FN(140f752e0);
    // pkKeys and type are read once; the callee may update the qword copy
    long long pkKeysValue = (long long)this->pkKeys;
    int type = this->type;
    NiAnimationKey_GuaranteeKeyAtStartAndEnd(5, type, &pkKeysValue, &this->numKeys, timeA, timeB);  // src: GUESS (low)
    *(long long*)&this->pkKeys = pkKeysValue;
    return pkKeysValue;  // src: GUESS (low)
}
