// BSScript__Internal__IFuncCallQuery: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__IFuncCallQuery.h
#include "types/BSScript__ObjectTypeInfo.h"
#include "polymorphic_object.h"
#include "types/BSScript__IVMSaveLoadInterface.h"
#include "types/Struct_1414aafe0.h"
#include <stddef.h>
#include "types/BSScript__Internal__IFuncCallQuery.h"
#include <intrin.h>
#include "types/BSMemStorage.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/CompiledScriptStringTable.h"
#include "types/SkyrimScript__Store.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_1414dd760_tmp: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414dd760_tmp {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}

namespace {
// Struct_1414dd760_scrap_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414dd760_scrap_el {
    unsigned char unk00[0x10];  // 00
};
}
struct BSScript__IVMSaveLoadInterface;
struct BSStorage;

namespace {
// Struct_1414dd8f0_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414dd8f0_s {
    unsigned char _pad_0[0x10];
    char* writePosition;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414dd8f0_s) == 0x18, "Struct_1414dd8f0_s layout");
}

namespace {
// Struct_1414dd8f0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414dd8f0_p {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414dd8f0_p) == 0x10, "Struct_1414dd8f0_p layout");
}

namespace {
// Struct_1414dd760_refCounted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414dd760_refCounted {
    long _refCount;  // 00  src: GUESS (low) (field of BSScript__ObjectTypeInfo)
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSScript__ObjectTypeInfo)
};
static_assert(sizeof(Struct_1414dd760_refCounted) == 0x10, "Struct_1414dd760_refCounted layout");
}

// Opaque_1414dd8f0_helper: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414dd8f0_helper;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141b29810[];
// sub_1414dd760: query a1 vtable for entries, gather into scrap array, iterate/release, drop refcounted result.
struct ScrapArray;
struct BSStringPool__Entry;
struct Variant;
extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" char* BSTArrayBase_ctor(void* self);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
struct BSScript__ObjectTypeInfo;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_Variable_Cleanup(void* variant);  // 141491a00
extern "C" void BSScript_Internal_WritableStringTable_AddToStringTableCI(void* a1, void* a2);  // 1414ab2b0
extern "C" void BSScript_Variable_PreSave(void* dst, BSScript__IVMSaveLoadInterface* src);  // 141490ac0
extern "C" int BSStorage_PrepareStreamBuffer(void* stream, unsigned long long n);  // 1402fec00
extern "C" bool BSScript_Internal_WritableStringTable_WriteStringCI(void* helper, void* stream, void* item);  // 1414ab680
extern "C" void* GetEmptyUserEvent();  // 140545380
extern "C" bool BSScript_Variable_WriteVariable(void* rec, BSStorage* stream, const BSScript__IVMSaveLoadInterface* ctx);  // 141490c60
namespace {
struct RefHold {
    volatile long* p;
    ~RefHold() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            ((BSScript__ObjectTypeInfo*)p)->Destruct_141491e00();
            operator_delete_sized((void*)p, 0x38);
        }
    }
};
struct Name19 {
    long long v;
    ~Name19() { BSFixedString_Release(this); }
};
struct Rec21 {
    long long a, b;
    ~Rec21() { BSScript_Variable_Cleanup(this); }
};
struct Arr {
    long long pre;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    ~Arr() {
        if (data) {
            char* e = data;
            for (unsigned long long n = size; n; --n, e += 0x10)
                BSScript_Variable_Cleanup(e);
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};
}
namespace {
struct IAllocatorFunctor;
struct ScrapArray_1414ddbb0;
struct Variant_1414ddbb0;
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_141b29828[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" bool BSScript_Variable_ReadVariable(Variant_1414ddbb0* v, SkyrimScript__Store* stream, void* reader, BSScript__IVirtualMachine* log, bool* okFlag);  // 141491000
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" void BSScript_ObjectTypeInfo_dtor(char* self);  // 141491e00
extern "C" bool BSScript_Internal_ReadableStringTable_ReadString(CompiledScriptStringTable* strtab, SkyrimScript__Store* store, void* out);  // 1414aaa10
// 1415a743c
namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct FixedString {
    void* data;
    __forceinline FixedString() {
        ((void** (*)(void** dst, void* const* src))BSFixedString_ctor_b1040)(&data, (void* const*)((void* (*)())InputEvent_QUserEvent_7eed0)());
    }
    __forceinline FixedString(const FixedString& rhs) {
        ((void** (*)(void** dst, void* const* src))BSFixedString_ctor_b1040)(&data, &rhs.data);
    }
    __forceinline ~FixedString() {
        ((void (*)(char** str))BSFixedString_Release)((char**)&data);
    }
};

struct Variant_1414ddbb0 {
    unsigned long long f0;
    unsigned long long f8;
    __forceinline Variant_1414ddbb0() {
        f0 = 0;
        *(unsigned*)&f0 = 0;
        f8 = 0;
    }
    __forceinline ~Variant_1414ddbb0() {
        ((void (*)(Variant_1414ddbb0* v))BSScript_Variable_Cleanup)(this);
    }
};

struct ObjectTypeInfoPtr {
    volatile long* p;
    __forceinline ObjectTypeInfoPtr() : p(nullptr) {}
    __forceinline void Release() {
        volatile long* c = p;
        if (c) {
            p = nullptr;
            if (_InterlockedExchangeAdd(c, -1) == 1) {
                BSScript_ObjectTypeInfo_dtor((char*)c);
                ((void (*)(__int64 aw1))operator_delete_sized)((__int64)c);
            }
        }
    }
    __forceinline ~ObjectTypeInfoPtr() {
        volatile long* c = p;
        if (c && _InterlockedExchangeAdd(c, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((char*)c);
            ((void (*)(__int64 aw1))operator_delete_sized)((__int64)c);
        }
    }
};

struct IAllocatorFunctor {
    void* vt;
    void* alloc;
    __forceinline IAllocatorFunctor(void* v, void* a) : vt(v), alloc(a) {}
    __forceinline ~IAllocatorFunctor() {
        vt = vtbl_1417e1408;
    }
};

struct ScrapArray_1414ddbb0 {
    void* unk0;
    Variant_1414ddbb0* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
    unsigned pad1C;

    __forceinline ScrapArray_1414ddbb0() {
        unk0 = nullptr;
        data = nullptr;
        cap = 0;
        ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&size);
    }
    __forceinline ~ScrapArray_1414ddbb0() {
        Variant_1414ddbb0* p = data;
        if (p) {
            unsigned n = size;
            if (n) {
                unsigned long long cnt = n;
                do {
                    ((void (*)(Variant_1414ddbb0* v))BSScript_Variable_Cleanup)(p);
                    ++p;
                    --cnt;
                } while (cnt);
            }
            ((void (*)(ScrapArray_1414ddbb0* arr))BSScrapArrayAllocator_Deallocate)(this);
            size = 0;
        }
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};

struct HeapArray {
    Variant_1414ddbb0* data;
    unsigned cap;
    unsigned padC;
    unsigned size;
    unsigned pad14;
};

struct RawFuncCallQuery {
    void* vt;
    volatile long refCount;
    unsigned padC;
    unsigned callType;
    unsigned pad14;
    volatile long* objType;
    void* str;
    Variant_1414ddbb0 selfVar;
    HeapArray args;
};

}

// sub_1414c8960  name: BSScript::Internal::IFuncCallQuery::`scalar deleting destructor'  // src: FO4_PDB (BSScript::Internal::IFuncCallQuery::`scalar deleting destructor', vtable sim 0.73)
// IFuncCallQuery scalar deleting dtor: set vtable, conditionally free 0x10-byte object.
BSScript__Internal__IFuncCallQuery* BSScript__Internal__IFuncCallQuery::Destruct_1414c8960(char freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1414c8960);
    *(void**)this = BSScript_Internal_IFuncCallQuery_vftable;
    if ((freeFlag & 1) != 0) {
        operator_delete_sized(this, 0x10u);
    }
    return this;  // src: GUESS (low)
}

// sub_1414dd760  name: BSScript::Internal::IFuncCallQuery::PreSave  // src: FO4_PDB (?PreSave@IFuncCallQuery@Internal@BSScript@@QEBAXAEAVIVMSaveLoadInterface@3@@Z, matched within its source file (tools: small pool), confidence: medium: score 19.0, gap 15.1)
__int64 BSScript__Internal__IFuncCallQuery::PreSave(char* obj /* src: GUESS (low) */) {
    SKD_FN(1414dd760);
    int entryCount = 0;  // src: GUESS (medium)
    volatile Struct_1414dd760_refCounted* refCounted = 0;  // src: GUESS (medium)
    void* srcList;  // src: GUESS (medium)
    char tmp[16];  // src: GUESS (medium)
    // one BSScrapArray (retail rsp+0x48): {heap, data}, cap at +0x10, size at +0x18
    struct alignas(8) ArrObj {
        char h[16];
        int cap;
        int pad;
        unsigned n[4];
    } arrObj;
    char(&scrap)[16] = arrObj.h;  // src: GUESS (medium)
    int& scrapCap = arrObj.cap;  // src: GUESS (medium)
    unsigned(&scrapSize)[4] = arrObj.n;  // src: GUESS (medium)
    unsigned idx;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (medium)
    volatile long** cur;  // src: GUESS (medium)
    ptrdiff_t remaining;  // src: GUESS (medium)
    __int64 result;  // src: GUESS (low)
    volatile long* rc;  // src: GUESS (medium)

    entryCount = 0;
    refCounted = 0;
    // GetGlobalBSFixedString() supplies the source string for the query
    BSFixedString_ctor_b1040(&srcList, InputEvent_QUserEvent_7eed0());
    *(void**)&tmp[0] = 0;
    *(void**)&((Struct_1414dd760_tmp*)tmp)->unk08 = 0;
    *(void**)&scrap[0] = 0;
    *(void**)&scrap[8] = 0;
    scrapCap = 0;
    BSTArrayBase_ctor(scrapSize);
    Struct_1414aafe0* dstList = (Struct_1414aafe0*)((void* (*)(void*))(*(const BSScript__IVMSaveLoadInterface_vtbl**)obj)->GetWritableStringTable2)(obj);  // src: GUESS (medium)
    char ok = ((char (*)(void*, int*, volatile long**, void*, void*, void*, void*))(*(const BSScript__Internal__IFuncCallQuery_vtbl**)this)->GetFunctionCallInfo)(this, &entryCount, (volatile long**)&refCounted, &srcList, tmp, scrap, 0);  // src: GUESS (medium)
    if (refCounted)
        BSScript_Internal_WritableStringTable_AddToStringTableCI(dstList, (void*)&refCounted->name);
    BSScript_Internal_WritableStringTable_AddToStringTableCI(dstList, &srcList);
    BSScript_Variable_PreSave(tmp, (BSScript__IVMSaveLoadInterface*)obj);
    idx = 0;
    // copy out each gathered entry while the query reported success
    for (count = scrapSize[0]; idx < scrapSize[0]; count = scrapSize[0]) {
        if (!ok)
            break;
        BSScript_Variable_PreSave((char*)ARRAY_ELEMENT(Struct_1414dd760_scrap_el, (*(char**)&scrap[8]), idx++), (BSScript__IVMSaveLoadInterface*)obj);
    }
    cur = *(volatile long***)&scrap[8];
    if (*(char**)&scrap[8]) {
        // release each Variant in the scrap array, then free the array
        if (count) {
            remaining = count;
            do {
                BSScript_Variable_Cleanup(cur);
                cur += 2;
                --remaining;
            } while (remaining);
        }
        BSScrapArrayAllocator_Deallocate(scrap);
        scrapSize[0] = 0;
    }
    BSScript_Variable_Cleanup(tmp);
    BSFixedString_Release(&srcList);
    rc = &refCounted->_refCount;
    if (refCounted) {
        // drop our reference; the last owner destroys the object
        result = (unsigned)_InterlockedExchangeAdd(&refCounted->_refCount, -1);
        if ((int)result == 1) {
            ((BSScript__ObjectTypeInfo*)rc)->Destruct_141491e00();
            operator_delete_sized((void*)rc, 0x38);
            return result;
        }
    }
    return result;
}

// sub_1414dd8f0  name: BSScript::Internal::IFuncCallQuery::WriteQuery  // src: LE_MAP (?WriteQuery@IFuncCallQuery@Internal@BSScript@@QBE_NAAVBSStorage@@ABVIVMSaveLoadInterface@3@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414dd8f0: serialize a (key, ref, payload-array) message object to the output stream a2.
// a1 = message object (vtable slot +8 fills the pieces), a2 = stream, a3 = context (vtable slot +0x80
// yields the writer helper). Writes: 1 type byte, a ref string, a fixed string, a header record and
// the element count (optionally byte-swapped) followed by each element. Returns true on success.
bool BSScript__Internal__IFuncCallQuery::SerializeEventMessage(BSMemStorage* stream /* src: GUESS (high) */, char* ctx /* src: GUESS (high) */) {
    SKD_FN(1414dd8f0);
    int tmpInt = 0;  // src: GUESS (medium)
    RefHold ref;  // src: GUESS (medium)
    ref.p = 0;
    Name19 eventName;  // src: GUESS (medium)
    BSFixedString_ctor_b1040(&eventName, InputEvent_QUserEvent_7eed0());
    Rec21 selfVariable;  // src: GUESS (medium)
    selfVariable.a = 0;
    selfVariable.b = 0;
    Arr arr;  // src: GUESS (medium)
    arr.pre = 0;
    arr.data = 0;
    arr.cap = 0;
    BSTArrayBase_ctor(&arr.size);

    Opaque_1414dd8f0_helper* helper = (Opaque_1414dd8f0_helper*)((void* (*)(void*))(*(const BSScript__IVMSaveLoadInterface_vtbl**)ctx)->GetWritableStringTable)(ctx);  // src: GUESS (medium)
    bool ok = false;  // src: GUESS (medium)
    char b;  // src: GUESS (medium)
    char wrote;  // src: GUESS (medium)
    if (this->GetFunctionCallInfo(&tmpInt, &ref.p, &eventName, &selfVariable, &arr.pre)) {
        b = tmpInt;
        if (stream->useStreamBuffer && stream->streamBuffer) {
            if (!BSStorage_PrepareStreamBuffer(stream, 1)) {
                Struct_1414dd8f0_s* s = (Struct_1414dd8f0_s*)*(char**)&stream->streamBuffer;  // src: GUESS (medium)
                *(s->writePosition)++ = b;
                wrote = 1;
            } else {
                wrote = 0;
            }
        } else {
            wrote = !stream->Write(1, &b);
        }
    } else {
        wrote = 0;
    }

    if (ref.p) {
        if (!wrote || !BSScript_Internal_WritableStringTable_WriteStringCI(helper, stream, ((Struct_1414dd8f0_p*)ref.p)->name))
            goto fail;
    } else {
        if (!wrote)
            goto fail;
        if (!BSScript_Internal_WritableStringTable_WriteStringCI(helper, stream, GetEmptyUserEvent()))
            goto fail;
    }
    if (!BSScript_Internal_WritableStringTable_WriteStringCI(helper, stream, &eventName) || !BSScript_Variable_WriteVariable(&selfVariable, stream, (const BSScript__IVMSaveLoadInterface*)ctx))
        goto fail;
    {
        unsigned count = arr.size;  // src: GUESS (medium)
        if (stream->swapBytes)  // byte-swap the count when the stream requests it
            count = _byteswap_ulong(count);
        if (stream->useStreamBuffer && stream->streamBuffer) {
            if (BSStorage_PrepareStreamBuffer(stream, 4))
                goto fail;
            Struct_1414dd8f0_s* s = (Struct_1414dd8f0_s*)*(char**)&stream->streamBuffer;  // src: GUESS (medium)
            *(unsigned int*)s->writePosition = count;
            s->writePosition += 4;
            ok = true;
        } else {
            if (stream->Write(4, &count))
                goto fail;
            ok = true;
        }
    }
    goto elems;
fail:
    ok = false;
elems: {
    unsigned i = 0;  // src: GUESS (medium)
    while (i < arr.size) {
        if (!ok)
            break;
        ok = BSScript_Variable_WriteVariable(arr.data + 0x10 * (unsigned long long)i++, stream, (const BSScript__IVMSaveLoadInterface*)ctx);
    }
}
    return ok;
}

// sub_1414ddbb0  name: BSScript::Internal::IFuncCallQuery::ReadQuery  // src: LE_MAP (?ReadQuery@IFuncCallQuery@Internal@BSScript@@SA_NABVBSStorage@@ABVIVMSaveLoadInterface@3@AAVIVirtualMachine@3@AA_NAAV?$BSTSmartPointer@VIFuncCallQuery@Internal@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_1414ddbb0: deserializes a BSScript::Internal::RawFuncCallQuery from a stream
// static
bool BSScript__Internal__IFuncCallQuery::ReadQuery(SkyrimScript__Store* skyrimScriptStore, BSScript__IVMSaveLoadInterface* saveLoadInterface, BSScript__IVirtualMachine* scriptIVirtualMachine, bool* isTypeFound /* src: GUESS (medium) */, void* a5__p) {
    SKD_FN(1414ddbb0);
    RawFuncCallQuery** outQuery = (RawFuncCallQuery**)a5__p;  // src: GUESS (confidence: low) (read off the code: a2 -> BSScript__IVMSaveLoadInterface)
    TagScope tagScope(0x14);

    RawFuncCallQuery* oldOut = *outQuery;
    if (oldOut) {
        *outQuery = nullptr;
        if (_InterlockedExchangeAdd(&oldOut->refCount, -1) == 1) {
            ((PolymorphicObject*)oldOut)->DeletingDtor(1);
        }
    }

    unsigned char typeByte;
    unsigned char queryType = 0;
    bool typeRead;
    if ((unsigned)skyrimScriptStore->Read(1, &typeByte) == 0 &&
        (queryType = typeByte) < 4) {
        typeRead = true;
    } else {
        typeRead = false;
    }
    unsigned callType = queryType;

    CompiledScriptStringTable* strtab = (CompiledScriptStringTable*)(((char* (*)(void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)saveLoadInterface)->GetReadableStringTable)(saveLoadInterface));

    FixedString fixedString;
    ObjectTypeInfoPtr objectTypeInfoPtr;

    bool nameRead;
    if (typeRead && BSScript_Internal_ReadableStringTable_ReadString(strtab, skyrimScriptStore, &fixedString.data)) {
        nameRead = true;
    } else {
        nameRead = false;
    }

    if (fixedString.data != *(void**)((void* (*)())GetEmptyUserEvent)()) {
        if (scriptIVirtualMachine->GetScriptObjectType1(&fixedString.data, &objectTypeInfoPtr.p) &&
            objectTypeInfoPtr.p && *isTypeFound) {
            *isTypeFound = true;
        } else {
            *isTypeFound = false;
        }
    } else {
        objectTypeInfoPtr.Release();
    }

    FixedString functionName;

    bool variantRead;
    if (nameRead && BSScript_Internal_ReadableStringTable_ReadString(strtab, skyrimScriptStore, &functionName.data)) {
        variantRead = true;
    } else {
        variantRead = false;
    }

    unsigned i = 0;
    Variant_1414ddbb0 variant;

    unsigned elementCount;
    volatile unsigned v19_slot;
    bool variable;
    unsigned storedCount;

    if (variantRead && BSScript_Variable_ReadVariable(&variant, skyrimScriptStore, saveLoadInterface, scriptIVirtualMachine, isTypeFound)) {
        elementCount = 0;
        v19_slot = 0;
        if ((unsigned)skyrimScriptStore->Read(4, &storedCount) == 0) {
            elementCount = storedCount;
            v19_slot = storedCount;
            if (skyrimScriptStore->swapBytes) {
                v19_slot = _byteswap_ulong(v19_slot);
                elementCount = v19_slot;
            }
            variable = true;
        } else {
            variable = false;
        }
    } else {
        elementCount = 0;
        v19_slot = 0;
        variable = false;
    }

    ScrapArray_1414ddbb0 scrap;
    {
        IAllocatorFunctor fn(vtbl_1417efb40, &scrap);
        BSTArrayBase_InitialReserve(&scrap.size, (void***)&fn, elementCount, 0x10);
    }

    Variant_1414ddbb0 elementCopy;
    if (elementCount) {
        do {
            if (!variable)
                goto done;
            variable = BSScript_Variable_ReadVariable(&elementCopy, skyrimScriptStore, saveLoadInterface, scriptIVirtualMachine, isTypeFound);
            unsigned idx;
            {
                IAllocatorFunctor fn(vtbl_1417efb40, &scrap);
                idx = BSTArrayBase_AddUninitialized(&scrap.size, &fn, scrap.cap, 0x10);
            }
            if (idx != 0xFFFFFFFF) {
                Variant_1414ddbb0* elem = &scrap.data[idx];
                elem->f0 = 0;
                elem->f8 = 0;
                BSScript_Variable_Assign(&elem->f0, &elementCopy.f0);
            }
            ++i;
        } while (i < elementCount);
    }

    if (variable) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        RawFuncCallQuery* q = (RawFuncCallQuery*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);
        if (q) {
            q->refCount = 0;
            q->vt = vtbl_141b29828;
            q->callType = callType;
            q->objType = objectTypeInfoPtr.p;
            if (objectTypeInfoPtr.p) {
                _InterlockedIncrement(objectTypeInfoPtr.p);
            }
            ((void** (*)(void** dst, void* const* src))BSFixedString_ctor_b1040)(&q->str, &functionName.data);
            q->selfVar.f0 = 0;
            *(unsigned*)&q->selfVar.f0 = 0;
            q->selfVar.f8 = 0;
            BSScript_Variable_Assign(&q->selfVar.f0, &variant.f0);
            BSTArrayHeapAllocator_ctor((char*)&q->args);
            ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&q->args.size);
            {
                IAllocatorFunctor fn(vtbl_1417e16e8, &q->args);
                BSTArrayBase_InitialReserve(&q->args.size, (void***)&fn, scrap.size, 0x10);
            }
            if (scrap.size) {
                Variant_1414ddbb0* cur = scrap.data;
                Variant_1414ddbb0* end = scrap.data + scrap.size;
                if (cur != end) {
                    do {
                        unsigned idx;
                        {
                            IAllocatorFunctor fn(vtbl_1417e16e8, &q->args);
                            idx = BSTArrayBase_AddUninitialized(&q->args.size, &fn, q->args.cap, 0x10);
                        }
                        if (idx != 0xFFFFFFFF) {
                            Variant_1414ddbb0* elem = &q->args.data[idx];
                            elem->f0 = 0;
                            elem->f8 = 0;
                            BSScript_Variable_Assign(&elem->f0, &cur->f0);
                        }
                        ++cur;
                    } while (cur != end);
                }
            }
        } else {
            q = nullptr;
        }

        RawFuncCallQuery* prev = *outQuery;
        if (q != prev) {
            if (q) {
                _InterlockedIncrement(&q->refCount);
            }
            *outQuery = q;
            if (prev && _InterlockedExchangeAdd(&prev->refCount, -1) == 1) {
                ((PolymorphicObject*)prev)->DeletingDtor(1);
            }
        }
    }

done:
    return variable;
}
