// CombatCoverSearchDebugData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatCoverSearchDebugData.h
#include "types/BSNavmeshInfoMap.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/CombatCoverSearchDebugData.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140815e50_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140815e50_entry_2 {
    unsigned char _pad_0[0x1C];
    unsigned char unk1C[0x4];  // 1C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140815e50_entry_2) == 0x20, "Struct_140815e50_entry_2 layout");
}

namespace {
// Struct_140815e50_first: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140815e50_first {
    unsigned int typeId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140815e50_first) == 0x8, "Struct_140815e50_first layout");
}

namespace {
// Struct_140815e50_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140815e50_entry {
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140815e50_entry) == 0x20, "Struct_140815e50_entry layout");
}
struct VObj;
extern "C" void CombatObject_SaveGame();  // 140854f80
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, VObj* obj);  // 140854fa0
extern "C" char* PathingStreamSaveGame_ctor(char* a /* src: GUESS (low) */, char* b /* src: GUESS (low) */);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** a /* src: GUESS (low) */);  // 1407ac2b0
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf /* src: GUESS (medium) */, unsigned v /* src: GUESS (medium) */);  // 140639cd0
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */, unsigned elementSize, unsigned flags);  // 140639f00
// SaveDataEndian
namespace {
struct Guard {
    void* v[6];  // src: GUESS (medium) 6-slot helper buffer
    Guard(char* s /* src: GUESS (low) */, char* st /* src: GUESS (low) */) { PathingStreamSaveGame_ctor((char*)v, st); }
    ~Guard() { PathingStreamSaveGame_dtor(v); }
};
}
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
extern "C" void CombatObject_LoadGame();  // 140854f90
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void* DAT_1431ecc58;
namespace {
struct Holder {
    void* v[3];
    Holder(char* b) { PathingStreamLoadGame_ctor((char*)v, b); }
    ~Holder() { PathingStreamLoadGame_dtor(v); }
};
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void NiRefObject_dtor_54f30(NiRefObject* self);  // 140854f30
namespace {
// Struct_140816d80_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140816d80_base {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140816d80_base) == 0x2A10, "Struct_140816d80_base layout");
}
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" int DAT_1432543a8;
extern "C" int DAT_1432543a4;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141945330[];

// sub_140815e50  name: CombatCoverSearchDebugData::SaveGame  // src: LE_MAP (?SaveGame@CombatCoverSearchDebugData@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of CombatCoverSearchDebugData)
void CombatCoverSearchDebugData::Save(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(140815e50);
    CombatObject_SaveGame();
    CombatObject_Save(buf, (VObj*)this->coverSearch);
    Guard g((char*)buf, (char*)buf);  // src: GUESS (medium) stack helper that brackets the writes
    char* tablePtr = (char*)&this->resultArray;  // src: GUESS (medium) pointer to the entry-array pointer
    unsigned count;  // src: GUESS (medium) entry count from this->unk28
    if (tablePtr == 0)
        count = 0;
    else
        count = this->resultArray.size;
    BGSSaveGameBuffer_SaveVariableSizedValue(buf, count);
    if (count) {
        size_t offset = 0;  // src: GUESS (medium) byte offset of the current entry (stride 0x20)
        unsigned remaining = count;  // src: GUESS (medium) loop counter
        do {
            Struct_140815e50_entry* entry = (Struct_140815e50_entry*)(*(char**)tablePtr + offset);  // src: GUESS (medium) current 0x20-byte record
            unsigned typeId = 0;  // src: GUESS (low) value read from first pointer
            Struct_140815e50_first* first = (Struct_140815e50_first*)entry->unk00;  // src: GUESS (low) sub-object pointer
            if (first)
                typeId = first->typeId;
            (*(void (**)(void*, unsigned))(*(char**)g.v + 0x58))(g.v, typeId);
            (*(void (**)(void*, unsigned))(*(char**)g.v + 0x30))(g.v, entry->unk08);
            (*(void (**)(void*, unsigned))(*(char**)g.v + 0x28))(g.v, entry->unk10);
            ((void (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &entry->unk18, 4u, 4u, 0u);
            ((void (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)buf, ((Struct_140815e50_entry_2*)entry)->unk1C, 4u, 4u, 0u);
            offset += 0x20;
            --remaining;
        } while (remaining);
    }
}

// sub_140815f70  name: CombatCoverSearchDebugData::LoadGame  // src: LE_MAP (?LoadGame@CombatCoverSearchDebugData@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of CombatCoverSearchDebugData)
// Refreshes a shared-ptr slot from reader, then fills an array of 0x20-byte records (vtable-driven) at self+0x18.
void CombatCoverSearchDebugData::Load(BGSLoadGameBuffer* reader /* src: GUESS (medium) */) {
    SKD_FN(140815f70);
    CombatObject_LoadGame();
    CombatProjectileAimController* newRef = ReadTaggedObject_55090(reader);  // src: GUESS (medium)
    CombatProjectileAimController* oldRef = this->coverSearch;  // src: GUESS (medium)
    if ((volatile long*)oldRef != (volatile long*)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->_refCount);
        this->coverSearch = newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            ((NiRefObject*)oldRef)->DeleteThis();
    }
    Holder holder((char*)reader);  // src: GUESS (medium)
    unsigned count = reader->ReadVarCount();  // src: GUESS (medium)
    unsigned prevCount = this->resultArray.size;  // src: GUESS (medium)
    unsigned capacity = this->resultArray.capacity;  // src: GUESS (low)
    if (!count || count == prevCount || count <= capacity || (capacity ? BSTArrayHeapAllocator_Reallocate((void**)&this->resultArray, count, prevCount, 0, 0, 0x20) : BSTArrayHeapAllocator_Allocate((void**)&this->resultArray, count, 0x20))) {
        this->resultArray.size = count;
    }
    if (count) {
        size_t offset = 0;  // src: GUESS (medium)
        unsigned remaining = count;  // src: GUESS (medium)
        do {
            char* arr = (char*)(*(void**)&this->resultArray);  // src: GUESS (medium)
            void** rec = (void**)(arr + offset);  // src: GUESS (medium)
            int formId = 0;  // src: GUESS (low)
            (*(void (**)(void*, int*))(*(char**)holder.v + 0x60))(holder.v, &formId);
            if (formId)
                *rec = ((BSNavmeshInfoMap*)BSNavmeshInfoMap_pInstance)->GetNavmeshInfo(formId);  // retail 0x140816101: edx = formId (tested non-null)
            else
                *rec = 0;
            (*(void (**)(void*, void**))(*(char**)holder.v + 0x30))(holder.v, rec + 1);
            (*(void (**)(void*, void**))(*(char**)holder.v + 0x28))(holder.v, rec + 2);
            reader->LoadDataEndian(rec + 3, 4u);
            reader->LoadDataEndian(((Struct_140815e50_entry_2*)rec)->unk1C, 4u);
            offset += 0x20;
            --remaining;
        } while (remaining);
    }
}

// sub_1408162b0  name: CombatCoverSearchDebugData::`scalar deleting destructor'  // src: LE_MAP (??_GCombatCoverSearchDebugData@@UAEPAXI@Z, matched by vtable slot 0x0 of CombatCoverSearchDebugData)
// sub_1408162b0: conditional holder reset, member teardown, refcount release, optional free (flag bit 0).
CombatCoverSearchDebugData* CombatCoverSearchDebugData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408162b0);
    if (*(void**)&this->resultArray) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->resultArray);
        this->resultArray.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->resultArray.size);
    BSTArrayHeapAllocator_dtor(&this->resultArray);
    CombatProjectileAimController* refObj = this->coverSearch;  // src: GUESS (low) (refcounted object, refcount at +8)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((NiRefObject*)refObj)->DeleteThis();  // last reference released
    NiRefObject_dtor_54f30(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_140816d80  name: CombatCoverSearchDebugData::GetObjectType  // src: LE_MAP (?GetObjectType@CombatCoverSearchDebugData@@UBEIXZ, matched by vtable slot 0x2 of CombatCoverSearchDebugData)
// sub_140816d80: thread-safe magic-static read of a per-thread-initialised cached value (CombatCoverSearchDebugData).
unsigned CombatCoverSearchDebugData::GetObjectType_140816d80() {
    SKD_FN(140816d80);
    try {
        unsigned idx = g_tls_index;  // src: GUESS (medium) per-thread slot index
        // TLS slot for this thread; the per-thread block holds the cached value at +0x2a08
        Struct_140816d80_base* base = (Struct_140816d80_base*)*(char**)((char*)__readgsqword(0x58) + (size_t)idx * 8);  // src: GUESS (medium) thread-local block pointer
        if (CombatCoverSearchDebugData_GetObjectType_16d80_guard <= base->initThreadEpoch)
            return CombatCoverSearchDebugData_GetObjectType_16d80_static_int;
        crt_Init_thread_header(&CombatCoverSearchDebugData_GetObjectType_16d80_guard);
        if (CombatCoverSearchDebugData_GetObjectType_16d80_guard != -1)
            return CombatCoverSearchDebugData_GetObjectType_16d80_static_int;
        CombatCoverSearchDebugData_GetObjectType_16d80_static_int = BSCRC32_Hash(str_CombatCoverSearchDebugData);
        crt_Init_thread_footer(&CombatCoverSearchDebugData_GetObjectType_16d80_guard);
        return CombatCoverSearchDebugData_GetObjectType_16d80_static_int;
    } catch (...) {
        throw;
    }
}
