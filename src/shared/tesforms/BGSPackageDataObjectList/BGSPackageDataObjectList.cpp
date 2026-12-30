// BGSPackageDataObjectList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPackageDataObjectList.h
#include "polymorphic_object.h"
#include "ref_release.h"
#include "types/NiRefObject.h"
#include "types/IPackageData.h"
#include "types/BGSAIWorldLocationRefRadius.h"
#include "types/MemoryManager.h"
#include "types/BGSPackageDataObjectList.h"
#include "types/TESFile.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/ObjectListItem.h"
#include "types/TESObjectREFR.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_p_a0_23: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_23 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140451e30_ref_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140451e30_ref_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140451b00_entries_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140451b00_entries_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140451b00_entries_el) == 0x30, "Struct_140451b00_entries_el layout");
}

namespace {
// Struct_140451b00_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140451b00_entries {
    unsigned char _pad_0[0x8];
    unsigned char packageData[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140451b00_entries) == 0x10, "Struct_140451b00_entries layout");
}

namespace {
// Struct_140451710_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140451710_this {
    unsigned char _pad_0[0x18];
    unsigned char iterInterface[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSPackageDataObjectList)
};
static_assert(sizeof(Struct_140451710_this) == 0x20, "Struct_140451710_this layout");
}

namespace {
// Struct_140451950_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140451950_p {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140451950_p) == 0x18, "Struct_140451950_p layout");
}

// Opaque_140451950_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140451950_dst;

// Opaque_140451b00_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140451b00_context;

// Opaque_140451cf0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140451cf0_context;

// Opaque_140451ba0_dest: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140451ba0_dest;

namespace {
// Struct_140451710_matchA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140451710_matchA {
    unsigned char _pad_0[0x10];
    unsigned long long nameAndFlags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140451710_matchA) == 0x18, "Struct_140451710_matchA layout");
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void BSTArray_CopyTo_52b80(void*, void*);  // 140452b80
extern "C" char DAT_1420ee670[];
extern "C" char DAT_1420ee938[];
extern "C" unsigned char RTDynamicCast_52810(void*, void*, void*);  // 140452810
extern "C" char DAT_1420ed5d0[];
extern "C" unsigned TESFile_GetCurrentSubRecordType(TESFile* self);  // 1401cdc10
extern "C" bool TESFile_NextChunk(TESFile* self);  // 1401cdc60
extern "C" bool TESFile_ReadData(char* s, void* dst, unsigned n);  // 1401cdd10
extern "C" unsigned long long* BSFixedString_write(unsigned long long* self, const char* str);  // 140eb1120
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" void* BSString_Append_497e0(void* str, const char* s);  // 1401497e0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
namespace {
struct Str {  // BSString: {char* data; u16 len; u16 cap}
    char* data;
    unsigned lenCap;
    __forceinline Str() : data(0), lenCap(0) {}
    __forceinline ~Str() {
        char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
            data = 0;
        }
    }
};
struct RefPtr {  // NiPointer<TESObjectREFR>: BSHandleRefObject at +0x20, count (low 10 bits) at +0x28
    char* p;
    __forceinline RefPtr() : p(0) {}
    __forceinline ~RefPtr() {
        if (p) {
            char* rc = p + 0x20;
            refs::Release((BSHandleRefObject*)rc);
        }
    }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" float DAT_1420a0280;
extern "C" float TESObjectREFR_GetRadius(char* self);  // 1402ffd70
extern "C" void* BGSAIWorldLocationRefRadius_Allocate(char** slot /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */);  // 140448940
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline explicit RefGuard(char* obj /* src: GUESS (medium) */) : p(obj) {
        if (obj)
            _InterlockedIncrement(reinterpret_cast<volatile long*>((volatile long*)&((Struct_p_a0_23*)obj)->unk28[0]));
    }
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;  // src: GUESS (medium)
            refs::Release((BSHandleRefObject*)rcObj);
        }
    }
};
}
namespace {
struct TagScope_140451cf0 {
    unsigned old;
    TagScope_140451cf0(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140451cf0() { core1_tlsAllocTag = old; }
};
}
namespace {
struct RefGuard_140451e30 {
    char* p;  // src: GUESS (medium) resolved smart-pointer object, released in dtor
    __forceinline RefGuard_140451e30() : p(nullptr) {}
    __forceinline ~RefGuard_140451e30() {
        if (p) {
            char* refObj = p + 0x20;  // src: GUESS (medium) refcounted object inside the holder
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};
}
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, char* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf, unsigned v, void*, void*);  // 140639cd0
extern "C" unsigned int BGSLoadGameBuffer_ReadVarCount(BGSLoadGameBuffer* p);  // 140637e10
extern "C" long long BSTArray_ObjectListItem_BSTArrayHeapAllocator_SetSize(void* a, unsigned int n);  // 140453620
extern "C" char DAT_1418c5718[];
extern "C" char DAT_1418c5780[];
extern "C" char DAT_1418c4ab0[];
extern "C" char DAT_1418c4b18[];
extern "C" char DAT_1418c5518[];
struct BSStringPool__Entry;
extern "C" char DAT_1418c5588[];
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void sub_140453100(void*);
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_140451d60_objectListItem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140451d60_objectListItem {
    unsigned char _pad_0[0x10];
    unsigned char handle[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140451d60_objectListItem) == 0x18, "Struct_140451d60_objectListItem layout");
}
extern "C" unsigned int DAT_14219e55c;
namespace {
struct OutVal {
    unsigned int v;
};
}

// sub_1404516b0  name: BGSPackageDataObjectList::Copy  // src: LE_MAP (?Copy@BGSPackageDataObjectList@@UAEXPBVIPackageData@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BGSPackageDataObjectList::Assign)
__int64 BGSPackageDataObjectList::Copy(void* apSource /* name src: FO4_PDB */) {
    SKD_FN(1404516b0);
    // `this` is the IPackageData sub-object at +0x8 (retail: BGSPackageDataObjectList's vtable for IPackageData, slot 0x3); the object is `outer`
    BGSPackageDataObjectList* outer = reinterpret_cast<BGSPackageDataObjectList*>(reinterpret_cast<char*>(this) - 0x8);
    // retail +0x18 `lea r9,[0x1420ee938]` = target type (BGSPackageDataObjectList), +0x22 `lea r8,[0x1420ee670]` = source (IPackageData)
    BGSPackageDataObjectList* cast = (BGSPackageDataObjectList*)RTDynamicCast_a97da(apSource, 0, IPackageData_TypeDescriptor, BGSPackageDataObjectList_TypeDescriptor, 0);  // src: GUESS (medium)
    __int64 result = (__int64)cast;  // src: GUESS (medium)
    if (cast) {
        BSTArray_CopyTo_52b80(&cast->array, (char*)&this->iterInterface);
        result = *(unsigned int*)&cast->radius;
        (*(unsigned int*)&outer->radius) = result;
    }
    return result;
}

// sub_140451710  name: BGSPackageDataObjectList::Compare  // src: LE_MAP (?Compare@BGSPackageDataObjectList@@UBE_NPBVIPackageData@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BGSPackageDataObjectList::IsNotEqual)
bool BGSPackageDataObjectList::Compare(void* apCompare /* name src: FO4_PDB */) {
    SKD_FN(140451710);
    bool ret = true;  // src: GUESS (medium)
    char flag;  // src: GUESS (low)
    // RTTI-cast other to the first package-data type (DAT_1420ee670 is the type info)
    Struct_140451710_matchA* matchA = (Struct_140451710_matchA*)RTDynamicCast_a97da(apCompare, 0, IPackageData_TypeDescriptor, TypeDescriptor_BGSNamedPackageData_IAITarget, 0);  // src: GUESS (medium)
    if (matchA) {
        if ((((this->unk08) ^ matchA->nameAndFlags) & 0xFFFFFFFFFFFFFFFCull) == 0) {
            // second RTTI check against the other package-data type
            BGSPackageDataObjectList* matchB = (BGSPackageDataObjectList*)RTDynamicCast_a97da(apCompare, 0, IPackageData_TypeDescriptor, BGSPackageDataObjectList_TypeDescriptor, 0);  // src: GUESS (medium)
            if (matchB) {
                if (matchB->radius == (*(float*)&this->unk30) &&
                    RTDynamicCast_52810(((Struct_140451710_this*)this)->iterInterface, &matchB->array, &flag))
                    return false;
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_1404517c0  name: BGSPackageDataObjectList::LoadPackage  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of IPackageData; the name our header has for it from CommonLib; LE: Load)
// sub_1404517c0: tag-dispatched record field reader (BNAM/PNAM/tag 0x4D414E43), byte-swap aware
char BGSPackageDataObjectList::LoadPackage(TESFile* file /* src: GUESS (high) */) {
    SKD_FN(1404517c0);
    char buf[0x118];  // src: GUESS (medium) (string read from the BNAM payload)
    unsigned long long flagWord;  // src: GUESS (medium) (low bits 0-1 kept, rest holds a string handle)
    unsigned dword;  // src: GUESS (medium) (BNAM-style 4-byte value)
    float chunkFloat;  // src: GUESS (medium) (float payload of the 0x4D414E43 tag)
    if (TESFile_GetCurrentSubRecordType(file) == 0x4D414E42) {
        // BNAM: read a string into buf and store it in the upper bits of the flag word
        TESFile_ReadData((char*)file, buf, 0x104);
        TESFile_NextChunk(file);
        flagWord = this->unk08 & ~3ULL;
        BSFixedString_write(&flagWord, buf);
        this->unk08 = flagWord | (*(unsigned*)&this->unk08 & 3);
    }
    if (TESFile_GetCurrentSubRecordType(file) == 0x4D414E50) {
        // PNAM: 4-byte flag, byte-swapped for big-endian files, sets/clears bit 0
        dword = 0;
        TESFile_ReadData((char*)file, &dword, 4);
        if (file->isBigEndian)
            dword = _byteswap_ulong(dword);
        TESFile_NextChunk(file);
        unsigned long long saved = this->unk08;  // src: GUESS (medium) (((char*)this) flag word before PNAM update)
        if (dword)
            *(unsigned long long*)&this->unk08 = saved | 1ULL;
        else
            this->unk08 = saved & ~1ULL;
    }
    unsigned tag = TESFile_GetCurrentSubRecordType(file);  // src: GUESS (low)
    if (tag == 0x4D414E43) {
        // float field: swap only when big-endian and the chunk is short
        chunkFloat = 0.0f;
        if (file->isBigEndian && file->actualChunkSize < 4u)
            *(unsigned*)&chunkFloat = _byteswap_ulong(*(unsigned*)&chunkFloat);
        TESFile_ReadData((char*)file, &chunkFloat, 4);
        if (file->isBigEndian)
            *(unsigned*)&chunkFloat = _byteswap_ulong(*(unsigned*)&chunkFloat);
        bool ok = TESFile_NextChunk(file);  // src: GUESS (low)
        *(float*)&this->unk30 = chunkFloat;
        return ok;
    }
    return tag;
}

// sub_140451950  name: BGSPackageDataObjectList::GetDescription  // src: LE_MAP (?GetDescription@BGSPackageDataObjectList@@UBEXAAV?$BSStringT@D$0PPPPPPPP@VDynamicMemoryManagementPol@@@@PAVTESForm@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BGSPackageDataObjectList::GetDataAsString)
// Formats "radius %.3f" into dst, then appends "[Empty]" or, for each 0x30-byte entry (handle at +0x10) whose
// reference resolves, "%c %s(%08X)" with ':' for the first and ',' for the rest (name = ref vfunc +0x190,
// formID = ref+0x14). Retail leaves the return register as the last callee left it.
void BGSPackageDataObjectList::GetDescription(Opaque_140451950_dst* dst /* src: GUESS (high) */) {
    SKD_FN(140451950);
    // `this` is the IPackageData sub-object at +0x8 (retail: BGSPackageDataObjectList's vtable for IPackageData, slot 0xa); the object is `outer`
    BGSPackageDataObjectList* outer = reinterpret_cast<BGSPackageDataObjectList*>(reinterpret_cast<char*>(this) - 0x8);
    unsigned count = outer->unk30;  // src: GUESS (medium) entry count
    char* it = 0;  // src: GUESS (medium) current entry
    char* end;  // src: GUESS (medium) one past last entry
    if (count != 0) {
        it = (char*)outer->array;
        end = it + (unsigned long long)count * 0x30;
    } else {
        end = 0;
    }
    FormatString_27190(dst, "radius %.3f", (double)(outer->radius));
    if (it == end) {
        BSString_Append_497e0(dst, "[Empty]");
        return;
    }
    bool first = true;  // src: GUESS (high) selects ':' vs ','
    do {
        RefPtr ref;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)(it + 0x10), &ref.p);
        if (ref.p) {
            Str tmp;
            unsigned formID = ((Struct_140451950_p*)ref.p)->formID;  // src: GUESS (medium) form ID of referenced object
            const char* name = ((const char* (*)(char*))(*(void***)ref.p)[0x190 / 8])(ref.p);  // src: GUESS (medium) name via vfunc +0x190
            FormatString_27190(&tmp, "%c %s(%08X)", first ? 0x3a : 0x2c, name, formID);
            BSString_Append_497e0(dst, tmp.data ? tmp.data : str_Empty_19);
            first = false;
        }
        it += 0x30;
    } while (it != end);
}

// sub_140451b00  name: BGSPackageDataObjectList::Validate  // src: LE_MAP (?Validate@BGSPackageDataObjectList@@UBE_NAAVBGSPackageDataValidationContext@@@Z, matched by vtable slot 0x5 of BGSPackageDataObjectList (+0x8))
char BGSPackageDataObjectList::Validate(Opaque_140451b00_context* arContext /* name src: FO4_PDB */) {
    SKD_FN(140451b00);
    // `this` is the IPackageData sub-object at +0x8 (retail: BGSPackageDataObjectList's vtable for IPackageData, slot 0x5); the object is `outer`
    BGSPackageDataObjectList* outer = reinterpret_cast<BGSPackageDataObjectList*>(reinterpret_cast<char*>(this) - 0x8);
    unsigned int count = outer->unk30;  // src: GUESS (high)
    if (!count)
        return 0;
    Struct_140451b00_entries* entries = (Struct_140451b00_entries*)*(char**)&outer->array;  // src: GUESS (high)
    char* entriesEnd = (char*)((Struct_140451b00_entries_el*)entries)[(unsigned long long)count].unk00;  // src: GUESS (high)
    if ((char*)entries == entriesEnd)
        return 0;
    typedef char (*fn_t)(void*, void*);
    // Sub-object lives at +8 of each 0x30-byte entry; stop as soon as one vfunc reports success.
    for (char* entry = (char*)&entries->packageData;; entry += 0x30) {  // src: GUESS (medium)
        char result = ((char (*)(void*, void*))(*(const IPackageData_vtbl**)entry)->Validate)(entry, arContext);  // src: GUESS (medium)
        if (result)
            return 1;
        if (entry + 0x28 == entriesEnd)
            return result;
    }
}

// sub_140451ba0  name: BGSPackageDataObjectList::AllocateLocation  // src: FO4_PDB (order: between 140451b00 and 140451cf0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 331, here 317)
// Reconstructed sub_140451ba0 (SkyrimSE 1.7.104.0)
void* BGSPackageDataObjectList::AllocateLocation(void** handleSlot /* src: GUESS (low) */) {
    SKD_FN(140451ba0);
    TagScope tag(0x73);  // src: GUESS (low)
    BGSAIWorldLocationRefRadius* result = nullptr;  // src: GUESS (medium)
    if (this->unk30 != 0) {
        RefGuard keepAlive(((char*)*handleSlot));  // src: GUESS (medium)
        ObjectListItem* item = (ObjectListItem*)*reinterpret_cast<char**>((char*)&this->array);  // src: GUESS (low)
        RefGuard found;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(reinterpret_cast<unsigned*>((char*)&item->ref), &found.p);
        float scale = this->radius;  // src: GUESS (low)
        TESObjectREFR* cur = (TESObjectREFR*)found.p;  // src: GUESS (low)
        if (scale <= 0.0f) {
            scale = fAIDistanceRadiusMinLocation;
            if (cur) {
                // Only objects of type 0x3E get the extra distance term.
                BGSAIWorldLocationRefRadius* typed = (BGSAIWorldLocationRefRadius*)((*reinterpret_cast<unsigned char*>(&cur->formType) == 0x3E) ? cur : nullptr);  // src: GUESS (low)
                result = typed;
                if (result) {
                    scale = scale + TESObjectREFR_GetRadius((char*)cur);
                    cur = (TESObjectREFR*)found.p;
                }
            }
        }
        Opaque_140451ba0_dest* dest = (Opaque_140451ba0_dest*)(cur ? &found.p : &keepAlive.p);  // src: GUESS (low)
        result = (BGSAIWorldLocationRefRadius*)BGSAIWorldLocationRefRadius_Allocate((char**)dest, scale);
    }
    return result;
}

// sub_140451cf0  name: BGSPackageDataObjectList::IsRefAtLocation  // src: FO4_PDB (BGSPackageDataObjectList::IsRefAtLocation, vtable sim 0.76)
// sub_140451cf0: TLS tag scope 0x73; if +0x30 is set, ObjectListItem::IsRefAtLocation (vfunc +0x18) on the +0x20 item. The
// context and the reference (rdx, r8) reach the vfunc untouched (ObjectListItem::IsRefAtLocation 140450f40 reads both).
char BGSPackageDataObjectList::IsRefAtLocation(Opaque_140451cf0_context* context /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(140451cf0);
    TagScope_140451cf0 tagScope(0x73);  // src: GUESS (low)
    char refAtLocation = 0;  // src: GUESS (medium)
    if (this->unk30) {
        ObjectListItem* obj = this->array;
        refAtLocation = ((char (*)(void*, void*, void*))(*(ObjectListItem_vtbl**)(obj))->IsRefAtLocation)(obj, context, ref);
    }
    return refAtLocation;  // src: GUESS (low)
}

// sub_140451d90  name: BGSPackageDataObjectList::GetAcquireType  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of IAITarget; the LE vtables of the classes with this slot have it there)
// Returns cached ptr at this->[0x20]->[0x18]; if null, fetches via sub_14017ed00 and releases the refcounted result.
long long BGSPackageDataObjectList::GetAcquireType() {
    SKD_FN(140451d90);
    try {
        if (this->unk30 != 0) {
            ObjectListItem* item = this->array;  // src: GUESS (medium) (holds cached pointer at +0x18)
            long long cached = (int64_t)item->object;  // src: GUESS (medium) (cached target, null until fetched)
            if (!cached) {
                TESObjectREFR* smartPtr = 0;  // src: GUESS (medium) (out-param of GetSmartPointer, refcounted)
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)&item->ref, (char**)&smartPtr);
                if (smartPtr) {
                    cached = (long long)smartPtr->data.objectReference;
                    char* refHolder = (char*)&static_cast<BSHandleRefObject&>(*smartPtr);  // src: GUESS (medium) (refcount block, vtable at +0x20)
                    long refCountAfter = _InterlockedExchangeAdd((volatile long*)&smartPtr->_refCount, -1) - 1;  // src: GUESS (medium) (refcount after release)
                    if ((refCountAfter & 0x3ff) == 0)
                        ((NiRefObject*)refHolder)->DeleteThis();
                }
            }
            return cached;  // src: GUESS (low)
        }
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140451e30  name: BGSPackageDataObjectList::IsValidTarget  // src: LE_MAP (?IsValidTarget@BGSPackageDataObjectList@@UBE_NAAVAITargetContext@@ABVTESObjectREFR@@@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140451e30: checks if a handle array contains an entry resolving to a3
unsigned int BGSPackageDataObjectList::IsValidTarget(uintptr_t unusedA2 /* src: GUESS (high) unused in body */, TESObjectREFR* apRef /* name src: FO4_PDB */) {
    SKD_FN(140451e30);
    (void)unusedA2;
    uint32_t foundIdx = 0xFFFFFFFF;  // src: GUESS (high) index of first match, sentinel when none
    uint32_t count = this->unk30;  // src: GUESS (medium) number of entries in the list
    for (uint32_t i = 0; i < count && foundIdx == 0xFFFFFFFF; ++i)  // src: GUESS (medium) loop index over entries
    {
        ObjectListItem* base = this->array;  // src: GUESS (medium) start of the entry array
        RefGuard_140451e30 guard;  // src: GUESS (medium) keeps the resolved reference alive for this iteration
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)&((Struct_140451e30_ref_el*)(&base->ref))[(uintptr_t)i], &guard.p);
        bool match = (guard.p == (char*)apRef);  // src: GUESS (medium) entry resolves to the target
        foundIdx = match ? i : 0xFFFFFFFF;
    }
    return (unsigned int)(bool)(foundIdx != 0xFFFFFFFF);
}

// sub_140451f20  name: BGSPackageDataObjectList::GetCount  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of IAITarget; the LE vtables of the classes with this slot have it there)
// Pops the first entry of the list: runs its destructor (vtable slot 0, flags 0) and, when more than one entry is
// left, moves the tail down with the BSTArray move helper; a single entry just zeroes the count.
void BGSPackageDataObjectList::RemoveFirstEntry() {
    SKD_FN(140451f20);
    // count at +0x30 is kept as unsigned, matching the original comparisons and decrement
    if ((unsigned)this->unk30 == 0)
        return;
    char* e = (char*)this->array;  // src: GUESS (medium)
    if ((unsigned)this->unk30 == 1) {
        if (e) {
            // retail keeps the generic "destroy count elements" loop with count 1
            s64 n = 1;  // src: GUESS (low)
            do {
                ((PolymorphicObject*)e)->DeletingDtor(0);
                e += 0x30;
                --n;
            } while (n);
            this->unk30 = 0;
        }
    } else {
        ((PolymorphicObject*)e)->DeletingDtor(0);
        BSTArrayBase_MoveItems(&this->unk30, (char*)this->array, 0, 1, (unsigned)this->unk30 - 1, 0x30);
        --*(unsigned*)&this->unk30;
    }
}

// sub_1404523e0  name: BGSPackageDataObjectList::SaveGame  // src: LE_MAP (?SaveGame@BGSPackageDataObjectList@@UAEXPAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x7 of BGSPackageDataObjectList (+0x8))
// Iterates a 0x30-stride array of sub-objects at self+0x18 and calls each one's vtable slot 7 with a2.
__int64 BGSPackageDataObjectList::SaveGame(BGSSaveGameBuffer* saveBuffer /* src: GUESS (high) */, void* arg3 /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */) {
    SKD_FN(1404523e0);
    // `this` is the IPackageData sub-object at +0x8 (retail: BGSPackageDataObjectList's vtable for IPackageData, slot 0x7); the object is `outer`
    BGSPackageDataObjectList* outer = reinterpret_cast<BGSPackageDataObjectList*>(reinterpret_cast<char*>(this) - 0x8);
    BGSPackageDataObjectList* self = this;
    char** elementsSlot = (char**)&outer->array;  // src: GUESS (low)
    unsigned long long count;  // src: GUESS (medium)
    u64 byteOffset = 0;  // src: GUESS (high)
    __int64 result;  // src: GUESS (medium)
    if (elementsSlot)
        count = *(unsigned*)&outer->unk30;
    else
        count = 0;
    // The element count is written first, then each element is saved in turn.
    BGSSaveGameBuffer_SaveVariableSizedValue(saveBuffer, count, arg3, arg4);
    if ((unsigned)count) {
        do {
            char* element = *elementsSlot + 8 + byteOffset;  // src: GUESS (medium)
            result = (*(__int64 (**)(void*, void*))(*(char**)element + 0x38))(element, saveBuffer);
            byteOffset += 0x30;
            --count;
        } while (count);
    }
    return result;
}

// sub_140452460  name: BGSPackageDataObjectList::LoadGame  // src: LE_MAP (?LoadGame@BGSPackageDataObjectList@@UAEXPAVBGSLoadFormBuffer@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BGSPackageDataObjectList::LoadBuffer)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140452460: query count via sub_140637e10(a2), init sub_140453620(a1+0x18,count), then virtual +0x40 dispatch over 0x30-stride entries.
long long BGSPackageDataObjectList::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140452460);
    // `this` is the IPackageData sub-object at +0x8 (retail: BGSPackageDataObjectList's vtable for IPackageData, slot 0x8); the object is `outer`
    BGSPackageDataObjectList* outer = reinterpret_cast<BGSPackageDataObjectList*>(reinterpret_cast<char*>(this) - 0x8);
    BGSPackageDataObjectList* a1 = this;
    long long elementCount = (unsigned int)BGSLoadGameBuffer_ReadVarCount(apLoadGameBuffer);
    long long result = BSTArray_ObjectListItem_BSTArrayHeapAllocator_SetSize(&outer->array, elementCount);
    if ((unsigned int)elementCount) {
        long long byteOffset = 0;
        do {
            IPackageData* obj = (IPackageData*)(byteOffset + (char*)outer->array + 8);  // src: GUESS (confidence: medium) (read off the code: obj -> IPackageData)
            result = ((long long (*)(void*, void*))(*(const IPackageData_vtbl**)obj)->LoadBuffer)(obj, apLoadGameBuffer);
            byteOffset += 0x30;
            --elementCount;
        } while (elementCount);
    }
    return result;
}

// sub_140452610  name: BGSPackageDataObjectList::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IAIWorldLocationHandle; 10 of 10 other sourced functions in this slot have the name)
BGSPackageDataObjectList* BGSPackageDataObjectList::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140452610);
    (*(const BGSPackageDataObjectList_vtbl**)this) = (const BGSPackageDataObjectList_vtbl*)BGSPackageDataObjectList_vftable;
    this->unk08 = (int64_t)BGSPackageDataObjectList_vftable_IPackageData;
    sub_140453100(&this->array);  // src: GUESS (low)
    // clear low tag bits of dataName
    *(uintptr_t*)&this->dataName &= ~(uintptr_t)3;
    (*(const BGSPackageDataObjectList_vtbl**)this) = (const BGSPackageDataObjectList_vtbl*)BGSNamedPackageData_IAITarget_vftable;
    this->unk08 = (int64_t)BGSNamedPackageData_IAITarget_vftable_IPackageData;
    BSFixedString_Release(&this->dataName);
    this->unk08 = (int64_t)IPackageData_vftable;
    (*(const BGSPackageDataObjectList_vtbl**)this) = (const BGSPackageDataObjectList_vtbl*)IAIWorldLocationHandle_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;  // src: GUESS (low)
}

// sub_1404531c0  name: BGSPackageDataObjectList::BGSPackageDataObjectList  // src: GUESS (confidence: low) (constructor chain assigns several vtables, inits members at +0x10/+0x20, returns final vtable; class)
// BGSPackageDataObjectList-style ctor: sets vtables, inits member at +0x20 and +0x10, returns IAIWorldLocationHandle vtable.
void** BGSPackageDataObjectList::Construct_1404531c0() {
    SKD_FN(1404531c0);
    // Vtable pointers are written in stages; the last assignment wins.
    *(void**)this = BGSPackageDataObjectList_vftable;
    *(void**)&this->unk08 = BGSPackageDataObjectList_vftable_IPackageData;
    // Initialise the array-like member at +0x20 (BSTArray_DestroyElements per known names).
    sub_140453100(&this->array);
    // Clear the low two bits of the handle at +0x10.
    *(unsigned long long*)&this->dataName &= 0xFFFFFFFFFFFFFFFCull;
    *(void**)this = BGSNamedPackageData_IAITarget_vftable;
    *(void**)&this->unk08 = BGSNamedPackageData_IAITarget_vftable_IPackageData;
    // Release the BSFixedString-style member at +0x10.
    BSFixedString_Release(&this->dataName);
    *(void**)&this->unk08 = IPackageData_vftable;
    *(void**)this = IAIWorldLocationHandle_vftable;
    return (void**)IAIWorldLocationHandle_vftable;
}

// sub_140451d60  name: BGSPackageDataObjectList::GetObjectA  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of IAITarget; the LE vtables of the classes with this slot have it there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140451d60: copies a 4-byte handle/value from first array element (+0x20)+0x10 or default DAT_14219e55c into out
void* BGSPackageDataObjectList::GetObjectA(void* a2__p) {
    SKD_FN(140451d60);
    OutVal* outHandle = (OutVal*)a2__p;
    const OutVal* p;
    if ((unsigned int)this->unk30 == 0) {
        p = (const OutVal*)&BSUntypedPointerHandle_16_10_hNull;
    } else {
        p = (const OutVal*)((Struct_140451d60_objectListItem*)this->array)->handle;
    }
    *outHandle = *p;
    return outHandle;
}

// sub_140451e10  name: BGSPackageDataObjectList::IsValidTarget  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of IAITarget; the LE vtables of the classes with this slot have it there)
// Returns *(u32*)(*(char**)(self + 0x20) + 0x24) if *(u32*)(self + 0x30) != 0, else 0xFFFFFFFF.
uint32_t BGSPackageDataObjectList::IsValidTarget_140451e10() {
    SKD_FN(140451e10);
    if ((this->unk30) == 0)
        return 0xFFFFFFFFu;
    return ((ObjectListItem*)(*(const char**)&this->array))->acquireType;
}

// sub_140451f10  name: BGSPackageDataObjectList::GetHasFurtherTargets  // src: LE_MAP (by vtable slot, confidence: high: slot 0x8 of IAITarget; 3 of 3 other sourced functions in this slot have the name)
bool BGSPackageDataObjectList::GetHasFurtherTargets() {
    SKD_FN(140451f10);
    return this->unk30 != 0;
}

// sub_140451fc0  name: BGSPackageDataObjectList::GetCount  // src: FO4_PDB (BGSPackageDataObjectList::GetCount, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// sub_140451fc0: conditional tail-call to vfunc +0x50 on sub-object at +0x20 if +0x30 is non-zero
uint64_t BGSPackageDataObjectList::GetCount() {
    SKD_FN(140451fc0);
    if ((uint32_t)(this->unk30) == 0)
        return 0;

    ObjectListItem* obj = this->array;
    return ((uint64_t (*)(void*))(*(ObjectListItem_vtbl**)(obj))->GetCount_A)(obj);
}

// sub_140451fe0  name: BGSPackageDataObjectList::IsEmpty  // src: FO4_PDB (?IsEmpty@BGSPackageDataObjectList@@QEBA_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 6.6 above the next one)
bool BGSPackageDataObjectList::IsEmpty() {
    SKD_FN(140451fe0);
    return this->unk30 == 0;
}
