// SkyrimScript__HandlePolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__HandlePolicy.h
#include "types/NiRefObject.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "polymorphic_object.h"
#include "scatter_table_erase.h"
#include "types/TESQuest.h"
#include "types/InventoryChanges.h"
#include "types/TESTopicInfo.h"
#include "types/TESForm.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include <stdint.h>
#include <intrin.h>
#include "types/BGSBaseAlias.h"
#include <windows.h>
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/SkyrimVM.h"
#include <string.h>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member

namespace {
// Struct_1409b9760_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b9760_obj_2 {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b9760_obj_2) == 0x78, "Struct_1409b9760_obj_2 layout");
}

namespace {
// Struct_1409b9610_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b9610_base {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1409b9610_base) == 0x78, "Struct_1409b9610_base layout");
}

namespace {
// Struct_1409b9610_object: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b9610_object {
    unsigned char _pad_0[0x10];
    void* form;                        // 10  src: GUESS (medium)
    unsigned short uniqueId;               // 18  src: GUESS (medium)
    unsigned char _pad_1A[0x36];
    void* magicTarget;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x2C];
    unsigned short effectId;  // 84  src: GUESS (medium)
    unsigned char _pad_86[0x2];
};
static_assert(sizeof(Struct_1409b9610_object) == 0x88, "Struct_1409b9610_object layout");
}

namespace {
// Struct_1409b9760_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b9760_obj {
    unsigned char _pad_0[0x40];
    char* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b9760_obj) == 0x48, "Struct_1409b9760_obj layout");
}

namespace {
// Struct_1409b9970_effTarget: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b9970_effTarget {
    unsigned char _pad_0[0xA0];
    unsigned char magicTarget[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b9970_effTarget) == 0xA8, "Struct_1409b9970_effTarget layout");
}

namespace {
// Struct_1409b9ff0_quest: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b9ff0_quest {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (low) (field of TESForm)
};
static_assert(sizeof(Struct_1409b9ff0_quest) == 0x18, "Struct_1409b9ff0_quest layout");
}

namespace {
}

namespace {
}

namespace {
// Struct_1409b9900_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b9900_record {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1409b9900_record) == 0x18, "Struct_1409b9900_record layout");
}

namespace {
// Struct_1409b9b00_guardOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b9b00_guardOwner {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b9b00_guardOwner) == 0x8, "Struct_1409b9b00_guardOwner layout");
}

namespace {
// Struct_1409b9ff0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b9ff0_v11 {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESTopic)
    unsigned char _pad_14[0x2C];
    void* ownerQuest;  // 40  src: GUESS (low) (field of TESTopic)
};
static_assert(sizeof(Struct_1409b9ff0_v11) == 0x48, "Struct_1409b9ff0_v11 layout");
}

namespace {
// Struct_1409b9ff0_alias_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1409b9ff0_alias::unk10; class not known)
struct Struct_1409b9ff0_alias_unk10 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_1409b9ff0_alias_unk10) == 0x18, "Struct_1409b9ff0_alias_unk10 layout");
}

namespace {
// Struct_1409b9b00_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409b9b00_entry {
    unsigned long long handle;           // 00  src: GUESS (medium)
    int foundCount;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b9b00_entry) == 0x18, "Struct_1409b9b00_entry layout");
}

namespace {
// Struct_1409b9b00_entry2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409b9b00_entry2 {
    unsigned long long handle;           // 00  src: GUESS (medium)
    unsigned char isPersist;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b9b00_entry2) == 0x18, "Struct_1409b9b00_entry2 layout");
}

namespace {
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" long long SkyrimScript_GetAlias(unsigned short a1, unsigned int formID);  // 1409bb520
extern "C" unsigned long long DAT_1431e0190;
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSStringPool__Entry;
extern "C" unsigned long long DAT_1431e0290;
extern "C" long long SkyrimScript_GetInventoryObjectRefr(short key, unsigned formId);  // 1409bb560
extern "C" BGSBaseAlias* TESQuest_GetAlias(void* obj, unsigned int idx);  // 1403d31f0
namespace {
struct Obj {};
}
extern "C" void ExtraDataList_GetUniqueID(void* a, unsigned short* o16, unsigned* o32);  // 140171e90
extern "C" Actor* MagicTarget_GetTargetAsActor(Obj* p);  // 1405d26e0
extern "C" TESForm* ExtraDataList_GetLevCreaOriginalBase(void* self);  // 140169670
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" char* ActiveEffect_QEffectSetting(char* a);  // 1405bb090
extern "C" char vtbl_141805898[];
extern "C" char vtbl_14198ae88[];
namespace {
struct FindBaseObjVisitor {  // src: GUESS (high) (visitor vtable swapped in dtor)
    void* vftable;
    char* result;
    unsigned short id;

    __forceinline FindBaseObjVisitor(unsigned short a_id)
        : vftable(vtbl_14198ae88), result(nullptr), id(a_id) {}

    __forceinline ~FindBaseObjVisitor() {
        vftable = vtbl_141805898;
    }
};
}
extern "C" void MagicTarget_VisitEffects(void* self, void* visitor);  // 1405d2ed0
extern "C" char vtbl_14198aed8[];
namespace {
struct EffVisitor {
    void* vt;
    unsigned short sw;
    unsigned long long tail;
};
}
extern "C" unsigned int DAT_14369a278;
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned char BSTHashMap_Erase_bbb20(void* table, u64* keyPtr);  // 1409bbb20
extern "C" void ScatterTable_Insert_bb160(void* self, unsigned long long* key, bool* flag, void* out);  // 1409bb160
extern "C" void sub_1409bafd0(void* self, unsigned long long* key, int* val, void* out);
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
namespace {

struct TagScope {
    unsigned* ptr;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        ptr = &core1_tlsAllocTag;
        old = *ptr;
        *ptr = tag;
    }
    __forceinline ~TagScope() {
        *ptr = old;
    }
};

struct FixedStrTemp {
    char* data;
    __forceinline FixedStrTemp(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStrTemp() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

}
extern "C" char DAT_141990f30[];
extern "C" char DAT_141990d88[];
extern "C" void BSTHashMap_unsigned_int64_bool_dtor(void*);  // 1409bb380
extern "C" void BSTHashMap_unsigned_int64_unsigned_int_dtor(void*);  // 1409ecb00
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void EmptyFunction_bb600(void*, void*);  // 1409bb600
extern "C" void EmptyFunction_bb610(void*, void*);  // 1409bb610
// 1409bb610
namespace {

struct TagScope_1409ba710 {
    unsigned old;
    __forceinline TagScope_1409ba710(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1409ba710() {
        core1_tlsAllocTag = old;
    }
};

struct SpinLock {
    volatile unsigned long ownerThread;
    volatile long lockCount;
};

struct SpinLockGuard {
    SpinLock* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&lock, (void*)l);
    }
    __forceinline ~SpinLockGuard() {
        SpinLock* l = lock;
        if (l) {
            _mm_lfence();
            if (l->ownerThread == GetCurrentThreadId()) {
                if (l->lockCount == 1) {
                    l->ownerThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement(&l->lockCount);
                }
            }
        }
    }
};

struct Entry_1409ba710 {
    void* pad0;
    void* val;
    void* next;
};

}

// sub_1409b92f0  name: SkyrimScript::HandlePolicy::HandleIsType  // src: LE_MAP (?HandleIsType@HandlePolicy@SkyrimScript@@UBE_NI_K@Z, matched by vtable slot 0x1 of SkyrimScript::HandlePolicy)
// sub_1409b92f0: type-compatibility predicate: is the 64-bit packed id a3 (low dword = form id, bits 32..47 = type tag,
// high word = flag bits) acceptable for type code a2? Returns false when a3 equals a1's vtable +0x18 value (none/null id).
unsigned int SkyrimScript__HandlePolicy::IsHandleTypeCompatible(int typeCode /* src: GUESS (medium) */, unsigned long long packedId /* src: GUESS (high) */) {
    SKD_FN(1409b92f0);
    bool result = false;  // src: GUESS (medium) default return value
    if (packedId == (unsigned long long)this->EmptyHandle())
        return (unsigned int)(bool)(result);
    // High word non-zero: flag-bit ids take a separate check path.
    if ((unsigned short)(packedId >> 48) != 0) {
        if (packedId & 0x1000000000000ULL)
            return (unsigned int)(bool)(!typeCode || typeCode == 0x3D);
        if (packedId & 0x2000000000000ULL)
            return (unsigned int)(bool)(typeCode == 0x8E);
        return (unsigned int)(bool)(result);
    }
    unsigned short typeTag = packedId >> 32;  // src: GUESS (medium) bits 32..47 of the id
    bool tagValid = (typeTag != 0xFFFF);  // src: GUESS (medium) 0xFFFF is the none tag
    if ((unsigned)(typeCode - 0x8B) > 2) {
        if (typeCode != 0x8E) {
            if (!typeCode)
                return (unsigned int)(bool)(!tagValid);
            if (tagValid)
                return (unsigned int)(bool)(result);
            TESForm* form = TESForm_GetFormByNumericID(packedId);  // src: GUESS (high) lookup by low dword
            if (!form)
                return (unsigned int)(bool)(result);
            unsigned formType = form->formType;  // src: GUESS (high) byte at +0x1A
            result = (formType == (unsigned)typeCode);
            if (formType == (unsigned)typeCode)
                return (unsigned int)(bool)(result);
            if (typeCode == 4)
                return (unsigned int)(bool)(formType == 5);
            if (typeCode != 0x18) {
                if (typeCode != 0x20) {
                    if (typeCode == 0x3D)
                        return (unsigned int)(bool)(form->AsReference2() != nullptr);
                    return (unsigned int)(bool)(result);
                }
                // Bitmask of accepted form types (0..0x34) for code 0x20.
                if (formType <= 0x34) {
                    unsigned long long bits = 0x12200200000000ULL;
                    if (_bittest64((const __int64*)&bits, formType))
                        return (unsigned int)(bool)(true);
                }
                return (unsigned int)(bool)(false);
            }
            return (unsigned int)(bool)(formType == 0x19 || (formType - 0x27) <= 1);
        }
        return (unsigned int)(bool)(result);
    }
    if (typeCode == 0x8B)
        return (unsigned int)(bool)(tagValid);
    if (!tagValid)
        return (unsigned int)(bool)(result);
    BGSBaseAlias* obj = (BGSBaseAlias*)SkyrimScript_GetAlias(packedId >> 32, packedId);  // src: GUESS (medium) resolved object
    BGSBaseAlias* objCopy = obj;  // src: GUESS (low) kept for the return test
    if (!obj)
        return (unsigned int)(bool)(result);
    if (typeCode == 0x8D) {
        BGSBaseAlias* matchA = 0;  // src: GUESS (low)
        if (*(unsigned long long*)obj->QType() == BGSLocAlias_Type)
            matchA = objCopy;
        return (unsigned int)(bool)(matchA != 0);
    } else {
        if (typeCode != 0x8C)
            return (unsigned int)(bool)(false);
        BGSBaseAlias* matchB = 0;  // src: GUESS (low) second variant of matchA
        if (*(unsigned long long*)obj->QType() == g_strRef)
            matchB = objCopy;
        return (unsigned int)(bool)(matchB != 0);
    }
}

// sub_1409b9520  name: SkyrimScript::HandlePolicy::IsHandleLoaded  // src: LE_MAP (?IsHandleLoaded@HandlePolicy@SkyrimScript@@UBE_N_K@Z, matched by vtable slot 0x2 of SkyrimScript::HandlePolicy)
// sub_1409b9520: vfunc+0x18 equality check, then handle resolution and flag 0x200000 test
unsigned int SkyrimScript__HandlePolicy::IsHandleValid(unsigned long long handle /* src: GUESS (medium) */) {
    SKD_FN(1409b9520);
    unsigned long long emptyHandle = this->EmptyHandle();  // src: GUESS (medium)
    bool isEmpty = (handle == emptyHandle);  // src: GUESS (medium)
    if (handle == emptyHandle)
        return (unsigned int)(bool)(isEmpty);
    TESForm* form;  // src: GUESS (medium)
    if (((handle >> 48) & 0xFFFF) == 0) {
        form = TESForm_GetFormByNumericID(handle);
        if (((handle >> 32) & 0xFFFF) != 0xFFFF) {
            if (form && form->formType == 0x4d) {
                BGSBaseAlias* alias = TESQuest_GetAlias(form, (unsigned short)((handle >> 32) & 0xFFFF));  // src: GUESS (medium)
                if (alias) {
                    unsigned flags = ((TESQuest*)alias->owningQuest)->formFlags;  // src: GUESS (low)
                    if ((flags & 0x200000) == 0)
                        return (unsigned int)(bool)(true);
                }
            }
            return (unsigned int)(bool)(false);
        }
    } else {
        if ((handle & 0x1000000000000ULL) != 0) {
            form = (TESForm*)SkyrimScript_GetInventoryObjectRefr((unsigned)(handle >> 32), handle);
        } else if ((handle & 0x2000000000000ULL) != 0) {
            form = TESForm_GetFormByNumericID(handle);
        } else {
            return (unsigned int)(bool)(isEmpty);
        }
    }
    if (form) {
        unsigned flags = form->formFlags;  // src: GUESS (medium)
        if ((flags & 0x200000) == 0)
            return (unsigned int)(bool)(true);
    }
    return (unsigned int)(bool)(false);
}

// sub_1409b9610  name: SkyrimScript::HandlePolicy::GetHandleForObject  // src: LE_MAP (?GetHandleForObject@HandlePolicy@SkyrimScript@@UBE_KIPBX@Z, matched by vtable slot 0x4 of SkyrimScript::HandlePolicy)
// sub_1409b9610: computes a 64-bit VM handle for an object of a given type ID.
// body: MUDCRAB (bsscript/HandlePolicy_9b9610.cpp)
unsigned __int64 SkyrimScript__HandlePolicy::CreateObjectHandle(unsigned int typeId /* src: GUESS (medium) */, char* object /* src: GUESS (medium) */) {
    SKD_FN(1409b9610);
    unsigned __int64 handle = this->EmptyHandle();  // src: GUESS (medium)
    if (typeId - 0x8B <= 2) {
        if (object) {
            TESForm* ref = (TESForm*)((Struct_1409b9610_object*)object)->form;  // src: GUESS (medium)
            handle = (unsigned int)(ref->formID) | ((unsigned __int64)(((Struct_1409b9610_object*)object)->uniqueId) << 32);
        }
        return handle;
    }

    if (typeId != 0x8E) {
        TESForm* form = (TESForm*)object;
        if (form == nullptr)
            goto done;
        // Virtual slot 0x2B resolves the object's base pointer; its +0x70 holds the handle data.
        Struct_1409b9610_base* base = (Struct_1409b9610_base*)form->AsReference1();  // src: GUESS (low)
        if (base) {
            unsigned short handleHi = 0;  // src: GUESS (medium)
            unsigned int handleLo = 0;  // src: GUESS (medium)
            ExtraDataList_GetUniqueID(&base->extraList, &handleHi, &handleLo);
            if (handleHi) {
                handle = (unsigned __int64)handleLo | ((unsigned __int64)handleHi << 32) | 0x1000000000000ULL;
            }
        }
        if (handle == (unsigned __int64)this->EmptyHandle()) {
            handle = (unsigned int)(form->formID) | 0xFFFF00000000ULL;
        }
    } else {
        if (object) {
            Obj* target = (Obj*)((Struct_1409b9610_object*)object)->magicTarget;  // src: GUESS (low)
            if (target && ((Struct_1409b9610_object*)object)->effectId != 0) {
                Actor* actor = MagicTarget_GetTargetAsActor(target);  // src: GUESS (medium)
                if (actor) {
                    handle = (unsigned int)(actor->formID) | ((unsigned __int64)(((Struct_1409b9610_object*)object)->effectId) << 32) | 0x2000000000000ULL;
                }
            }
        }
    }
done:
    return handle;
}

// sub_1409b9760  name: SkyrimScript::HandlePolicy::GetParentHandle  // src: LE_MAP (?GetParentHandle@HandlePolicy@SkyrimScript@@UBE_K_K@Z, matched by vtable slot 0x6 of SkyrimScript::HandlePolicy)
// sub_1409b9760: resolves a base object VM handle from a composite handle.
unsigned __int64 SkyrimScript__HandlePolicy::GetBaseObjectHandle(unsigned __int64 handle /* src: GUESS (medium) */) {
    SKD_FN(1409b9760);
    unsigned __int64 defHandle = this->EmptyHandle();  // src: GUESS (medium) (default return handle)
    unsigned __int64 high = (handle & 0xFFFF000000000000ULL) >> 48;  // src: GUESS (medium) (high 16 bits of handle)
    TESForm* target = nullptr;  // src: GUESS (medium) (resolved form whose formID is returned)

    if ((unsigned short)high == 0) {
        Struct_1409b9760_obj* obj = (Struct_1409b9760_obj*)this->GetObjectForHandle(0x3D, handle);  // src: GUESS (low)
        if (!obj)
            return defHandle;
        target = ExtraDataList_GetLevCreaOriginalBase(((Struct_1409b9760_obj_2*)obj)->extraList);
        if (!target) {
            target = (TESForm*)obj->baseForm;
            if (!target)
                return defHandle;
        }
    } else if ((high & 1) != 0) {
        unsigned __int64 subId = (handle & 0xFFFF00000000ULL) >> 32;  // src: GUESS (medium) (sub-id field of handle)
        TESForm* form = TESForm_GetFormByNumericID(handle);  // src: GUESS (medium) (form looked up by low id)
        if (!form)
            return defHandle;
        TESObjectREFR* ref = form->AsReference2();  // src: GUESS (medium) (reference view of form)
        if (!ref)
            return defHandle;
        if (!ref->GetContainer())
            return defHandle;
        InventoryChanges* inv = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)ref);  // src: GUESS (medium) (inventory of ref)
        if (!inv)
            return defHandle;
        {
            FindBaseObjVisitor visitor((unsigned short)subId);
            inv->VisitInventory((InventoryChanges__IItemChangeVisitor*)&visitor);
            target = (TESForm*)visitor.result;
        }
        if (!target)
            return defHandle;
    } else {
        if (((handle >> 49) & 1) == 0)
            return defHandle;
        char* eff = (char*)this->GetObjectForHandle(0x8E, handle);  // src: GUESS (medium) (effect object for handle)
        if (!eff)
            return defHandle;
        if (!ActiveEffect_QEffectSetting(eff))
            return defHandle;
        target = (TESForm*)ActiveEffect_QEffectSetting(eff);
    }

    return (unsigned int)(target->formID) | 0xFFFF00000000ULL;
}

// sub_1409b9900  name: SkyrimScript::HandlePolicy::GetHandleScriptsMovedFrom  // src: LE_MAP (?GetHandleScriptsMovedFrom@HandlePolicy@SkyrimScript@@UBE_K_K@Z, matched by vtable slot 0x7 of SkyrimScript::HandlePolicy)
// sub_1409b9900: vtable(+0x18) dispatch; if a2 bit48 set, look up record and return (u32 +0x14) | 0xFFFF00000000, else vtable result
long long SkyrimScript__HandlePolicy::ResolveHandle(unsigned long long handle /* src: GUESS (medium) */) {
    SKD_FN(1409b9900);
    long long fallback = this->EmptyHandle();  // src: GUESS (medium) default when no record
    if ((handle >> 48) & 1) {
        Struct_1409b9900_record* record = (Struct_1409b9900_record*)SkyrimScript_GetInventoryObjectRefr(handle >> 32, handle);  // src: GUESS (medium) record lookup result
        if (record)
            return record->formID | 0xFFFF00000000ULL;
        return fallback;  // src: GUESS (low)
    }
    return fallback;  // src: GUESS (low)
}

// sub_1409b9970  name: SkyrimScript::HandlePolicy::GetObjectForHandle  // src: LE_MAP (?GetObjectForHandle@HandlePolicy@SkyrimScript@@UBEPAXI_K@Z, matched by vtable slot 0x8 of SkyrimScript::HandlePolicy)
// sub_1409b9970: tag-dispatched lookup over a3 (virtual gate, then sub_1401e5860/sub_1409bb560/sub_1403d31f0/sub_1405d2ed0).
__int64 SkyrimScript__HandlePolicy::ResolveHandle_1409b9970(int tag /* src: GUESS (medium) */, unsigned __int64 packed /* src: GUESS (low) */) {
    SKD_FN(1409b9970);
    __int64 result = 0;  // src: GUESS (high)
    if (((unsigned char (*)(void*, int, unsigned __int64))(*(const SkyrimScript__HandlePolicy_vtbl**)this)->HandleIsType)(this, tag, packed)) {
        unsigned __int64 flags = (packed & 0xFFFF000000000000ULL) >> 0x30;  // src: GUESS (medium)
        if ((unsigned short)flags) {
            if (flags & 1) {
                result = SkyrimScript_GetInventoryObjectRefr(
                    (packed & 0x1000000000000ULL) ? (unsigned short)(packed >> 32) : (unsigned short)0,
                    (packed & 0x1000000000000ULL) ? (unsigned int)packed : 0u);
            } else if (flags & 2) {
                unsigned short sw = (packed & 0xFFFF00000000ULL) >> 32;  // src: GUESS (medium)
                TESForm* form = TESForm_GetFormByNumericID(packed);  // src: GUESS (medium)
                if (form) {
                    TESForm* effTarget = 0;  // src: GUESS (low)
                    if (form->formType == 0x3E)
                        effTarget = form;
                    if (effTarget) {
                        EffVisitor visitor;  // src: GUESS (medium)
                        visitor.vt = vtbl_14198aed8;
                        visitor.sw = sw;
                        visitor.tail = result;
                        MagicTarget_VisitEffects(((Struct_1409b9970_effTarget*)effTarget)->magicTarget, &visitor);
                        return visitor.tail;
                    }
                }
            }
        } else {
            unsigned int id = packed;  // src: GUESS (medium)
            unsigned short sw = packed >> 32;  // src: GUESS (medium)
            if ((unsigned int)(tag - 0x8B) <= 2) {
                TESForm* form = TESForm_GetFormByNumericID(id);  // src: GUESS (medium)
                if (form && form->formType == 0x4D && sw != 0xFFFF)
                    result = (__int64)TESQuest_GetAlias(form, sw);
            } else if (tag != 0x8E) {
                result = (__int64)TESForm_GetFormByNumericID(id);
            }
        }
    }
    return result;
}

// sub_1409b9b00  name: SkyrimScript::HandlePolicy::PersistHandle  // src: LE_MAP (?PersistHandle@HandlePolicy@SkyrimScript@@UAEX_K@Z, matched by vtable slot 0x9 of SkyrimScript::HandlePolicy)
// sub_1409b9b00: gated registry lookup/insert under a TLS recursion tag and a spin-lock guard.
long long SkyrimScript__HandlePolicy::RegisterHandleRef(unsigned long long handle /* src: GUESS (medium) */) {
    SKD_FN(1409b9b00);
    void* guard[9];  // src: GUESS (medium) BSAutoLock storage
    unsigned long long handleKey;  // src: GUESS (medium) copy of handle, passed by pointer
    int hashLo;  // src: GUESS (medium) SizeOf64 result for handleRefCounts bucket
    int hashHi;  // src: GUESS (medium) SizeOf64 result for pendingPersistChanges bucket
    int slotHash;  // src: GUESS (low)
    unsigned savedTlsValue;  // src: GUESS (medium) TLS recursion tag saved on entry
    bool trueFlag;  // src: GUESS (medium)
    char outA, outB;  // src: GUESS (low) out slots for insert helpers
    long long ret;  // src: GUESS (medium) return value
    unsigned* tlsSlot;  // src: GUESS (medium) per-thread recursion tag
    int foundCount;  // src: GUESS (medium) existing count, 0 if absent
    Struct_1409b9b00_entry* entry;  // src: GUESS (medium) bucket entry in handleRefCounts
    Struct_1409b9b00_entry2* entry2;  // src: GUESS (medium) bucket entry in pendingPersistChanges
    int newCount;  // src: GUESS (medium) foundCount + 1
    bool doneA, doneB;  // src: GUESS (low) bucket walk terminators
    Struct_1409b9b00_guardOwner* guardOwner;  // src: GUESS (medium) lock owner read from guard

    handleKey = handle;
    guard[1] = (void*)0xFFFFFFFFFFFFFFFEULL;
    ret = (long long)(unsigned char)this->HandleIsType(0x3D, handle);
    if ((unsigned char)ret) {
        tlsSlot = (unsigned*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);
        savedTlsValue = *tlsSlot;
        *tlsSlot = 0x14;
        BSAutoLock_BSSpinLock_ctor(guard, (volatile unsigned long*)&this->handleLock);
        foundCount = 0;
        BSCRC32_CRC_8Bytes((unsigned*)&hashLo, handle);
        if (this->handleRefCounts.entries) {
            entry = &((Struct_1409b9b00_entry*)this->handleRefCounts.entries)[(unsigned long long)(hashLo & (this->handleRefCounts.capacity - 1))];
            doneA = entry->next == nullptr;
            while (!doneA) {
                if (entry->handle == handle) {
                    foundCount = entry->foundCount;
                    if (foundCount)
                        goto LABEL_16;
                    break;
                }
                entry = (Struct_1409b9b00_entry*)entry->next;
                doneA = (char*)entry == (char*)this->handleRefCounts.sentinel;
            }
        }
        BSCRC32_CRC_8Bytes((unsigned*)&hashHi, handle);
        if (this->pendingPersistChanges.entries) {
            entry2 = &((Struct_1409b9b00_entry2*)this->pendingPersistChanges.entries)[(unsigned long long)(hashHi & (this->pendingPersistChanges.capacity - 1))];
            doneB = entry2->next == nullptr;
            while (!doneB) {
                if (entry2->handle == handle) {
                    if (entry2->isPersist)
                        break;
                    BSTHashMap_Erase_bbb20(&this->pendingPersistChanges, &handleKey);
                    goto LABEL_16;
                }
                entry2 = (Struct_1409b9b00_entry2*)entry2->next;
                doneB = (char*)entry2 == (char*)this->pendingPersistChanges.sentinel;
            }
        }
        trueFlag = true;
        ScatterTable_Insert_bb160((char*)SCATTER_BODY(&this->pendingPersistChanges), &handleKey, &trueFlag, &outB);
    LABEL_16:
        newCount = foundCount + 1;
        sub_1409bafd0((char*)SCATTER_BODY(&this->handleRefCounts), &handleKey, &newCount, &outA);
        guardOwner = (Struct_1409b9b00_guardOwner*)guard[0];
        if (guardOwner) {
            _mm_lfence();
            if (guardOwner->owningThread == GetCurrentThreadId()) {
                if (guardOwner->lockCount == 1) {
                    guardOwner->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&guardOwner->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&guardOwner->lockCount);
                }
            }
        }
        ret = savedTlsValue;
        *tlsSlot = savedTlsValue;
    }
    return ret;  // src: GUESS (low)
}

namespace persisted_handles {

typedef scatter::Entry<unsigned long long, int> Counted;  // handle -> how many scripts use it
typedef scatter::Entry<unsigned long long, bool> Note;  // handle -> true: has its first user, false: lost its last one

struct SpinLockHolder {
    struct Lock {
        volatile unsigned int owner;
        volatile int count;
    };
    void* lock[1];
    __forceinline SpinLockHolder(volatile unsigned long* spinLock) { BSAutoLock_BSSpinLock_ctor(lock, spinLock); }
    __forceinline ~SpinLockHolder() {
        Lock* const held = (Lock*)lock[0];
        if (!held)
            return;
        _mm_lfence();
        if (held->owner != GetCurrentThreadId())
            return;
        if (held->count == 1) {
            held->owner = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&held->count, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&held->count);
        }
    }
};

__forceinline unsigned int Hash(unsigned long long handle) {
    unsigned int hash;
    BSCRC32_CRC_8Bytes(&hash, handle);
    return hash;
}

template <class Entry>
__forceinline Entry* FindEntry(clib::BSTScatterTable* map, unsigned long long handle) {
    const unsigned int hash = Hash(handle);
    return scatter::Find<Entry>((const clib::BSTScatterTableBody*)SCATTER_BODY(map), hash, [handle](const Entry& entry) { return entry.key == handle; }).entry;
}

template <class Entry>
__forceinline void Remove(clib::BSTScatterTable* map, unsigned long long handle) {
    const unsigned int hash = Hash(handle);
    scatter::Erase<Entry>((clib::BSTScatterTableBody*)SCATTER_BODY(map), hash, [handle](const Entry& entry) { return entry.key == handle; }, [](Entry&) {});
}

__forceinline void LogMissing(SkyrimScript__HandlePolicy* policy, unsigned long long handle) {
    const unsigned int kReference = 0x3D;  // src: COMMONLIB (FormType::Reference)
    if (!policy->HandleIsType(kReference, handle))
        return;
    char* name = nullptr;
    policy->ConvertHandleToString(handle, &name);
    char text[0x400];
    crt_sprintf_s_18990(text, sizeof(text), "Missing or zero refcount on %s when releasing", name);
    NiRefObject* logger = (NiRefObject*)nullptr;  // the virtual machine
    NiRefObject* const wanted = (NiRefObject*)*(void**)&GameVM_pInstance->impl;
    if (wanted) {
        logger = wanted;
        _InterlockedIncrement((volatile long*)&wanted->_refCount);
    }
    ((void (*)(void*, char*, int))(*(const BSScript__IVirtualMachine_vtbl**)logger)->PostErrorToLogger_3)(logger, text, 1);  // class: GUESS (confidence: medium) (read, not recorded)
    if (_InterlockedExchangeAdd((volatile long*)&logger->_refCount, -1) == 1)
        ((PolymorphicObject*)logger)->DeletingDtor(1);
    BSFixedString_Release((clib::BSFixedString*)&name);
}

}  // namespace persisted_handles

// sub_1409b9cc0  name: SkyrimScript::HandlePolicy::ReleaseHandle  // src: LE_MAP (?ReleaseHandle@HandlePolicy@SkyrimScript@@UAEX_K@Z, matched by vtable slot 0xa of SkyrimScript::HandlePolicy)
// A script no longer needs this handle: counts one user less. The last one takes it out of the map, and leaves a note for the next update, which then lets
// the game's object go - unless there is a note from the first user that has not been looked at yet: the two cancel out.
// locals: src: GUESS (confidence: high) (named from their use)
void SkyrimScript__HandlePolicy::ReleaseHandle(unsigned long long handle /* src: GUESS (medium) */) {
    SKD_FN(1409b9cc0);
    using namespace persisted_handles;
    unsigned long long key = handle;
    const SpinLockHolder lock((volatile unsigned long*)&this->handleLock);
    Counted* const counted = FindEntry<Counted>(&this->handleRefCounts, handle);
    if (!counted || !counted->value) {
        LogMissing(this, handle);
        return;
    }

    const TagScope tag(0x14);
    unsigned char unused;  // where the maps put a result that nobody reads
    if (counted->value == 1) {
        const Note* const note = FindEntry<Note>(&this->pendingPersistChanges, handle);
        bool isPersist = false;
        if (note && note->value)
            BSTHashMap_Erase_bbb20(&this->pendingPersistChanges, &key);
        else
            ScatterTable_Insert_bb160(SCATTER_BODY(&this->pendingPersistChanges), &key, &isPersist, &unused);
        Remove<Counted>(&this->handleRefCounts, handle);
    } else {
        int numUsers = counted->value - 1;
        sub_1409bafd0(SCATTER_BODY(&this->handleRefCounts), &key, &numUsers, &unused);
    }
}

// sub_1409b9ff0  name: SkyrimScript::HandlePolicy::ConvertHandleToString  // src: LE_MAP (?ConvertHandleToString@HandlePolicy@SkyrimScript@@UBEX_KAAVBSFixedString@@@Z, matched by vtable slot 0xb of SkyrimScript::HandlePolicy)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1409b9ff0: formats a 64-bit Papyrus object handle into a human-readable BSFixedString
void SkyrimScript__HandlePolicy::HandleToDebugString(unsigned long long handle /* src: GUESS (medium) */, char* outStr /* src: GUESS (low) */) {
    SKD_FN(1409b9ff0);
    char nameBuf[80];  // src: GUESS (medium)
    char Destination[260];
    char questNameBuf[80];  // src: GUESS (medium)

    unsigned long long emptyHandle = this->EmptyHandle();
    if (handle == emptyHandle) {
        strcpy_s(Destination, 0x104u, "None");
    } else {
        unsigned short high16 = (handle & 0xFFFF000000000000ULL) >> 48;
        if (high16) {
            if (high16 & 1) {
                unsigned short mid16 = (handle & 0xFFFF00000000ULL) >> 32;
                TESForm* form = TESForm_GetFormByNumericID(handle);
                if (form) {
                    const char* name = form->GetFormEditorID();
                    strncpy_s(nameBuf, 0x50u, name, 0x4Fu);
                    nameBuf[0x4F] = 0;
                    crt_sprintf_s_18990(Destination, 0x104u, "Item %d in container %s (%08X)", (unsigned)mid16, nameBuf, form->formID);
                } else {
                    crt_sprintf_s_18990(Destination, 0x104u, "Item %d in <nullptr container> (%08X)", (unsigned)mid16, (unsigned)handle);
                }
            } else if ((high16 >> 1) & 1) {
                unsigned short mid16 = (handle & 0xFFFF00000000ULL) >> 32;
                TESForm* form = TESForm_GetFormByNumericID(handle);
                if (form) {
                    const char* name = form->GetFormEditorID();
                    strncpy_s(nameBuf, 0x50u, name, 0x4Fu);
                    nameBuf[0x4F] = 0;
                    crt_sprintf_s_18990(Destination, 0x104u, "Active effect %d on %s (%08X)", (unsigned)mid16, nameBuf, form->formID);
                } else {
                    crt_sprintf_s_18990(Destination, 0x104u, "Active effect %d on <nullptr actor> (%08X)", (unsigned)mid16, (unsigned)handle);
                }
            } else {
                crt_sprintf_s_18990(Destination, 0x104u, "Unknown handle (%016I64X)", handle);
            }
        } else {
            if (this->HandleIsType(0, handle)) {
                TESForm* form = (TESForm*)this->GetObjectForHandle(0, handle);
                if (form) {
                    if (form->formType == 0x4C) {
                        Struct_1409b9ff0_v11* topicRecord = (Struct_1409b9ff0_v11*)(*(void**)&static_cast<TESTopicInfo*>(form)->parentTopic);
                        Struct_1409b9ff0_quest* quest = (Struct_1409b9ff0_quest*)((topicRecord && ((topicRecord->formFlags >> 3) & 1)) ? topicRecord->ownerQuest : nullptr);
                        if (quest) {
                            const char* name = ((TESForm*)quest)->GetFormEditorID();
                            strncpy_s(nameBuf, 0x50u, name, 0x4Fu);
                            nameBuf[0x4F] = 0;
                            crt_sprintf_s_18990(Destination, 0x104u, "topic info %08X on quest %s (%08X)", form->formID, nameBuf, quest->formID);
                        } else {
                            crt_sprintf_s_18990(Destination, 0x104u, "topic info %08X on <nullptr quest>", form->formID);
                        }
                    } else {
                        const char* name = form->GetFormEditorID();
                        strncpy_s(nameBuf, 0x50u, name, 0x4Fu);
                        nameBuf[0x4F] = 0;
                        crt_sprintf_s_18990(Destination, 0x104u, "%s (%08X)", nameBuf, form->formID);
                    }
                } else {
                    goto null_form_or_alias;
                }
            } else if (this->HandleIsType(0x8B, handle)) {
                BGSBaseAlias* alias = (BGSBaseAlias*)this->GetObjectForHandle(0x8B, handle);
                if (alias) {
                    strncpy_s(nameBuf, 0x50u, alias->aliasName.data, 0x4Fu);
                    nameBuf[0x4F] = 0;
                    void* quest = alias->owningQuest;
                    if (quest) {
                        const char* qname = ((TESForm*)quest)->GetFormEditorID();
                        strncpy_s(questNameBuf, 0x50u, qname, 0x4Fu);
                        questNameBuf[0x4F] = 0;
                        crt_sprintf_s_18990(Destination, 0x104u, "alias %s on quest %s (%08X)", nameBuf, questNameBuf, alias->owningQuest->formID);
                    } else {
                        crt_sprintf_s_18990(Destination, 0x104u, "alias %s on <nullptr quest> (%08X)", nameBuf, (unsigned)handle);
                    }
                } else {
                    goto null_form_or_alias;
                }
            } else {
            null_form_or_alias:
                unsigned short mid16 = (handle & 0xFFFF00000000ULL) >> 32;
                if (mid16 == 0xFFFF) {
                    crt_sprintf_s_18990(Destination, 0x104u, "<nullptr form> (%08X)", (unsigned)handle);
                } else {
                    crt_sprintf_s_18990(Destination, 0x104u, "<nullptr alias> (%d) on <nullptr quest> (%08X)", (unsigned)mid16, (unsigned)handle);
                }
            }
        }
    }

    TagScope scope(0x14);
    BSFixedString_MoveAssign(outStr, (char*)&FixedStrTemp(Destination));
}

// sub_1409ed220  name: SkyrimScript::HandlePolicy::~HandlePolicy  // src: EXE (stores the vtables SkyrimScript::HandlePolicy -> BSScript::IObjectHandlePolicy into its object in this order (RTTI))
// sub_1409ed220: SkyrimScript::HandlePolicy ctor; sets vptrs, runs member ctors at +0x48 and +0x18, returns base vtable.
void** SkyrimScript__HandlePolicy::HandlePolicy() {
    SKD_FN(1409ed220);
    ((void**)this)[0] = SkyrimScript_HandlePolicy_vftable;
    BSTHashMap_unsigned_int64_bool_dtor((char*)this + 0x48);
    BSTHashMap_unsigned_int64_unsigned_int_dtor((char*)this + 0x18);
    ((void**)this)[0] = BSScript_IObjectHandlePolicy_vftable;
    return (void**)BSScript_IObjectHandlePolicy_vftable;
}

// sub_1409f0760  name: SkyrimScript::HandlePolicy::~HandlePolicy  // src: EXE (RTTI SkyrimScript::HandlePolicy; scalar deleting destructor slot 0 of vtbl_141990f30)
// SkyrimScript::HandlePolicy scalar deleting dtor (size 0x70 free when flags&1)
SkyrimScript__HandlePolicy* SkyrimScript__HandlePolicy::Destruct_1409f0760(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409f0760);
    *(char**)this = SkyrimScript_HandlePolicy_vftable;
    BSTHashMap_unsigned_int64_bool_dtor((char*)SCATTER_BODY(&this->pendingPersistChanges));  // ClearCountedArray on pendingPersistChanges (src: GUESS (low))
    BSTHashMap_unsigned_int64_unsigned_int_dtor((char*)SCATTER_BODY(&this->handleRefCounts));  // HandlePolicy::ReleaseRecords on the 0x10 table (src: GUESS (low))
    *(char**)this = BSScript_IObjectHandlePolicy_vftable;  // reset vtable to the base policy before the memory is freed
    if (flags & 1)
        operator_delete_sized(this, 0x70);  // deleting dtor: free sizeof(HandlePolicy)
    return this;  // src: GUESS (low)
}

// sub_1409b9740  name: SkyrimScript::HandlePolicy::HasParent  // src: FO4_PDB (order: GameScript::HandlePolicy::HasParent; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 15, here 15)
// locals: src: GUESS (confidence: low) (named from their use)
void SkyrimScript__HandlePolicy::HasParent_1409b9740(char* b) {
    SKD_FN(1409b9740);
    char* a = (char*)this;
    char* policy = *(char**)(a);
    ((void (*)(char*, unsigned long long, char*))((const BSScript__IObjectHandlePolicy_vtbl*)policy)->HandleIsType)(a, (unsigned long long)(0x3du), b);  // class: GUESS (confidence: medium) (read, not recorded)
    return;
}

// sub_1409ba710  name: SkyrimScript::HandlePolicy::ResetScatterTables  // src: GUESS (confidence: low) (clears two entry tables under a spinlock, invoking per-entry release callbacks and zeroing counts an)
// sub_1409ba710: clears two scatter tables under spinlock and TLS alloc tag 0x14
void SkyrimScript__HandlePolicy::ResetScatterTables() {
    SKD_FN(1409ba710);
    TagScope_1409ba710 tag(0x14);
    SpinLockGuard guard((volatile unsigned long*)&this->handleLock);

    // table A at +0x38, count at +0x1c, mirrored to +0x20/+0x24
    Entry_1409ba710* scatterA = (Entry_1409ba710*)this->handleRefCounts.entries;  // src: GUESS (medium)
    unsigned countA;  // src: GUESS (medium)
    if (scatterA) {
        countA = this->handleRefCounts.capacity;
        if (countA) {
            do {
                --countA;
                if (scatterA->next) {
                    EmptyFunction_bb600(scatterA, &scatterA->val);
                    scatterA->next = nullptr;
                }
                ++scatterA;
            } while (countA);
            countA = this->handleRefCounts.capacity;
        }
    } else {
        this->handleRefCounts.capacity = 0;
        countA = 0;
    }
    this->handleRefCounts.free = countA;
    this->handleRefCounts.good = countA;

    // table B at +0x68, count at +0x4c, mirrored to +0x50/+0x54
    Entry_1409ba710* scatterB = (Entry_1409ba710*)this->pendingPersistChanges.entries;  // src: GUESS (medium)
    unsigned countB;  // src: GUESS (medium)
    if (scatterB) {
        countB = this->pendingPersistChanges.capacity;
        if (countB) {
            do {
                --countB;
                if (scatterB->next) {
                    EmptyFunction_bb610(scatterB, &scatterB->val);
                    scatterB->next = nullptr;
                }
                ++scatterB;
            } while (countB);
            countB = this->pendingPersistChanges.capacity;
        }
    } else {
        this->pendingPersistChanges.capacity = 0;
        countB = 0;
    }
    this->pendingPersistChanges.free = countB;
    this->pendingPersistChanges.good = countB;
}
