// BSScript__LinkerProcessor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__LinkerProcessor.h
#include "types/BSScript__ObjectTypeInfo.h"
#include "types/BSScript__LinkerProcessor.h"
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"
#include "polymorphic_object.h"

namespace {
// Struct_1414df3e0_unk30_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414df3e0_unk30_el {
    unsigned char name[0x8];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1414df3e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414df3e0_this {
    unsigned char _pad_0[0x30];
    char* loadedParents;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414df3e0_this) == 0x38, "Struct_1414df3e0_this layout");
}

namespace {
// Struct_1414de410_classRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414de410_classRecord {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    long long unk10;                    // 10
    unsigned long long unk18;           // 18
    unsigned int linkStateFlags;                 // 20  src: GUESS (low)
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    long long unk30;  // 30
};
static_assert(sizeof(Struct_1414de410_classRecord) == 0x38, "Struct_1414de410_classRecord layout");
}
namespace {
// Struct_1414de410_newRecord: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414de410_newRecord {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];           // 08  src: GUESS (medium)
    long long unk10;                    // 10
    unsigned char unk18[0x8];           // 18
    unsigned int linkStateFlags;                 // 20  src: GUESS (low)
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    long long unk30;  // 30
};
static_assert(sizeof(Struct_1414de410_newRecord) == 0x38, "Struct_1414de410_newRecord layout");
}
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_1433d3ba0, DAT_1433d3bb0, DAT_1433d3bc0, DAT_1433d3bd0, DAT_1433d3be0;
extern "C" long long DAT_1433d3b98, DAT_1433d3ba8, DAT_1433d3bb8, DAT_1433d3bc8, DAT_1433d3bd8;
extern "C" void BSFixedString_ctor_b0f90(void* self, const char* str);  // 140eb0f90
#include "types/_nested.h"
#include "global_names.h"  // global names
#include "array_element.h"
struct BSStringPool__Entry;
struct BSScript__ObjectTypeInfo;
extern "C" void BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_1417c0b40(void);
extern "C" void dtor_1417c0b50(void);
extern "C" void dtor_1417c0b30(void);
extern "C" void dtor_1417c0b20(void);
extern "C" void dtor_1417c0b10(void);
extern "C" char BSScript_StringIsArrayType(void* name, void* out);  // 1414ad440
extern "C" unsigned char BSTHashMap_GetAt_ca0d0(clib::BSTScatterTable* self, void** key, volatile long** ref);  // 1414ca0d0
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long n);  // 14010b9f0
extern "C" void BSTHashMap_Insert_c5840(long long map, void* key, void* val);  // 1414c5840
extern "C" unsigned BSScript_LinkerProcessor_AllocateScrapEntry(clib::BSScrapArray<void>* self, void** src);  // 1414e3ea0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct FixStr {
    long long p;
    FixStr(void* src) { BSFixedString_ctor_b1040(this, src); }
    ~FixStr() { BSFixedString_Release((clib::BSFixedString*)this); }
};
#define STATIC_NAME(GUARD, SLOT, TEXT, DTOR) \
    if ((GUARD) > _Init_thread_epoch) { \
        crt_Init_thread_header(&(GUARD)); \
        if ((GUARD) == -1) { \
            BSFixedString_ctor_b0f90(&(SLOT), TEXT); \
            crt_atexit(DTOR); \
            crt_Init_thread_footer(&(GUARD)); \
        } \
    }
}
namespace {
// Struct_1414df3e0_link: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414df3e0_link {
    unsigned char _pad_0[0x8];
    void* name;                        // 08  src: GUESS (medium)
    void* parentType;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414df3e0_link) == 0x18, "Struct_1414df3e0_link layout");
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" void BSScript_ErrorLogger_PostError_99d90(char* self, void* a, unsigned kind);  // 141499d90
namespace {
// Struct_1414e1430_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e1430_self {
    unsigned char _pad_0[0x50];
    char* objectsToTypecheck;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e1430_self) == 0x58, "Struct_1414e1430_self layout");
}
namespace {
// Struct_1414e1430_map: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414e1430_map {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* bucketArr;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1414e1430_map) == 0x30, "Struct_1414e1430_map layout");
}
namespace {
// Struct_1414e1430_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414e1430_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* info;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e1430_entry) == 0x18, "Struct_1414e1430_entry layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* p);  // 141491e00
extern "C" int BSScript_PropertyTypeCheck_call(void* functor, char* rec, char* recName);  // 1414e3890
extern "C" unsigned int BSScript_ObjectTypeInfo_ForEachProperty(void* obj, void* functor, int mode);  // 1414e1fb0
extern "C" int BSScript_ParentTypeCheck_call(void* functor, void* member);  // 1414e3750
extern "C" unsigned int BSScript_ObjectTypeInfo_ForEachStateFunction(void* obj, const void* key, void* functor, unsigned int mode);  // 1414e2220
extern "C" unsigned int sub_1414e20c0(void* obj, void* pfunctor, unsigned int mode);
extern "C" char DAT_1433d3b50[];
namespace {
// intrusive counted pointer (count at +0, object size 0x38)
struct Ref {
    int* p;
    ~Ref() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
                BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
                ((void (*)(void* p, unsigned long long size))operator_delete_sized)(p, 0x38);
            }
        }
    }
};
struct FSHolder {
    void* p;
    FSHolder(void* const* src) { ((void* (*)(void* dst, void* src))BSFixedString_ctor_b1040)(&p, (void*)src); }
    ~FSHolder() { ((void (*)(void* p))BSFixedString_Release)(&p); }
};
struct Functor {
    void* owner;
    FSHolder name;
    char flag;
    Functor(void* o, void* const* nameSrc) : owner(o), name(nameSrc), flag(0) {}
};
struct Functor2 {
    void* owner;
    void* obj;
    char flag;
};

static __forceinline unsigned& F20(BSScript__ObjectTypeInfo* o) { return o->linkedValid; }
static __forceinline bool Loaded(char* o) { return (F20((BSScript__ObjectTypeInfo*)o) & 3) == 3; }
}
struct BSScript__LinkerProcessor;
extern "C" char BSScript_ObjectTypeInfo_GetStateFunction(BSScript__ObjectTypeInfo*, void*, void*, void*, bool);  // 1414928d0
extern "C" bool BSScript_LinkerProcessor_FunctionSignaturesMatch(BSScript__LinkerProcessor*, void*, void*);  // 1414e1900
extern "C" bool BSScript_LinkerProcessor_InheritedFunctionMatch(BSScript__LinkerProcessor*, void*, BSScript__ObjectTypeInfo*, unsigned char);  // 1414e1790
namespace {
struct RefGuard {
    void* p;
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}

// sub_1414de410  name: BSScript::LinkerProcessor::ConvertVariableType  // src: LE_MAP (?ConvertVariableType@LinkerProcessor@BSScript@@QAE_NABVBSFixedStringCI@@AAVTypeInfo@2@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.6, gap 9.5)
// sub_1414de410: Papyrus linker type-name resolver. Maps a type name (BSFixedString a2) to a packed VarType value
// stored in *a3 -- the builtins NONE/STRING/INT/FLOAT/BOOL (array flag gives the +10 variants) or a ref-counted script
// class record (created and registered in the owner's class map on first use). Returns false when the class record is
// flagged unusable.
unsigned char BSScript__LinkerProcessor::ResolveTypeName(void* typeName /* src: GUESS (high) */, long long* outVarType /* src: GUESS (medium) */) {
    SKD_FN(1414de410);
    unsigned char result = 1;  // src: GUESS (medium)
    STATIC_NAME(BSScript_LinkerProcessor_ConvertVariableType_guard, g_strNONE_2, "NONE", dtor_1417c0b40)
    STATIC_NAME(BSScript_LinkerProcessor_ConvertVariableType_guard_2, g_strSTRING_2, "STRING", dtor_1417c0b50)
    STATIC_NAME(BSScript_LinkerProcessor_ConvertVariableType_guard_3, g_strINT_3, "INT", dtor_1417c0b30)
    STATIC_NAME(BSScript_LinkerProcessor_ConvertVariableType_guard_4, g_strFLOAT_2, "FLOAT", dtor_1417c0b20)
    STATIC_NAME(BSScript_LinkerProcessor_ConvertVariableType_guard_5, g_strBOOL_2, "BOOL", dtor_1417c0b10)
    FixStr name(typeName);  // src: GUESS (high)
    char isArray = BSScript_StringIsArrayType(typeName, &name);  // src: GUESS (medium)
    if (name.p == g_strNONE_2) {
        *outVarType = 0;
        return result;
    }
    if (name.p == g_strSTRING_2) {
        long long packed = 0;
        int tag = 2;  // src: GUESS (medium)
        if (isArray) tag = 0xC;
        *(int*)&packed = tag;
        *outVarType = packed;
        return result;
    }
    if (name.p == g_strINT_3) {
        long long packed = 0;
        int tag = 3;  // src: GUESS (medium)
        if (isArray) tag = 0xD;
        *(int*)&packed = tag;
        *outVarType = packed;
        return result;
    }
    if (name.p == g_strFLOAT_2) {
        long long packed = 0;
        int tag = 4;  // src: GUESS (medium)
        if (isArray) tag = 0xE;
        *(int*)&packed = tag;
        *outVarType = packed;
        return result;
    }
    if (name.p == g_strBOOL_2) {
        long long packed = 0;
        int tag = 5;  // src: GUESS (medium)
        if (isArray) tag = 0xF;
        *(int*)&packed = tag;
        *outVarType = packed;
        return result;
    }
    Struct_1414de410_classRecord* classRecord = 0;  // src: GUESS (medium)
    BSTHashMap_GetAt_ca0d0((clib::BSTScatterTable*)(*(long long*)&this->classMap), (void**)&name, (volatile long**)&classRecord);
    Struct_1414de410_classRecord* record = classRecord;  // src: GUESS (medium)
    bool usable = false;  // src: GUESS (medium)
    if (!classRecord) {
        Struct_1414de410_newRecord* newRecord = (Struct_1414de410_newRecord*)MemoryManager_Allocate_0b9f0(0x38);  // src: GUESS (medium)
        if (newRecord) {
            newRecord->refCount = 0;
            BSFixedString_ctor_b1040(&newRecord->name, &name);
            newRecord->unk10 = 0;
            BSFixedString_ctor_b1040(&newRecord->unk18, InputEvent_QUserEvent_7eed0());
            newRecord->linkStateFlags &= 0xFF000000u;
            newRecord->unk24 &= 0xE0000000u;
            newRecord->unk28 &= 0xFE000000u;
            newRecord->unk30 = 0;
        }
        if (newRecord) {
            _InterlockedIncrement((volatile long*)newRecord);
            record = (Struct_1414de410_classRecord*)newRecord;
            classRecord = (Struct_1414de410_classRecord*)newRecord;
        }
        BSTHashMap_Insert_c5840((long long)this->classMap + 8, &name, &classRecord);
        BSScript_LinkerProcessor_AllocateScrapEntry((clib::BSScrapArray<void>*)&this->processQueue, (void**)&name);
        usable = true;
    } else if ((classRecord->linkStateFlags & 3) != 2) {
        usable = true;
    }
    if (usable) {
        long long varValue;  // src: GUESS (medium)
        long long packedOut = 0;  // src: GUESS (medium)
        if (record) {
            varValue = (long long)record;
            if (isArray) {
                varValue = (long long)record | 1;
                packedOut = varValue;
            } else {
                packedOut = (long long)record;
            }
        } else {
            int tag = 1;  // src: GUESS (medium)
            if (isArray) tag = 0xB;
            *(int*)&packedOut = tag;
            varValue = packedOut;
        }
        *outVarType = varValue;
    } else {
        result = 0;
        *outVarType = 0;
    }
    if (record && _InterlockedExchangeAdd((volatile long*)record, -1) == 1) {
        ((BSScript__ObjectTypeInfo*)classRecord)->Destruct_141491e00();
        operator_delete_sized(classRecord, 0x38);
    }
    return result;
}

// sub_1414df3e0  name: BSScript::LinkerProcessor::LinkParent  // src: LE_MAP (?LinkParent@LinkerProcessor@BSScript@@IAE_NAAULinkedType@Internal@2@ABVBSFixedStringCI@@@Z, matched by unique string "Error: Class "%s" found more then once in object...")
// Class-hierarchy parent link: validates a parent name, resolves it and updates refcounted parent slot.
unsigned char BSScript__LinkerProcessor::LinkParent(void* link__p, void** className /* src: GUESS (medium) */) {
    SKD_FN(1414df3e0);
    Struct_1414df3e0_link* link /* src: GUESS (medium) */ = (Struct_1414df3e0_link*)link__p;
    BSScript__LinkerProcessor* const self = this;  // src: GUESS (high)
    unsigned char result = 1;  // src: GUESS (medium)
    volatile long* newParent = 0;  // src: GUESS (medium)
    volatile long* parentFound = 0;  // src: GUESS (medium)
    char errorBuf[1024];  // src: GUESS (medium)
    char errorBuf2[1024];  // src: GUESS (medium)
    char* msg;  // src: GUESS (medium)
    volatile long* oldParent;  // src: GUESS (medium)
    unsigned found;  // src: GUESS (low)
    unsigned count;  // src: GUESS (medium)
    unsigned i;  // src: GUESS (medium)

    if ((char*)*className != *(char**)GetEmptyUserEvent()) {
        BSScript_LinkerProcessor_AllocateScrapEntry((clib::BSScrapArray<void>*)(&this->loadedParents), &link->name);
        found = 0xFFFFFFFF;
        count = this->loadedParentsSize;
        i = 0;
        if (count) {
            while (found == 0xFFFFFFFF) {
                found = i;
                if (((char**)((Struct_1414df3e0_this*)this)->loadedParents)[i] != (char*)*className)
                    found = 0xFFFFFFFF;
                if (++i >= count) {
                    if (found == 0xFFFFFFFF)
                        goto LABEL_9;
                    break;
                }
            }
            crt_sprintf_s_18990(errorBuf, 0x400u,
                                "Error: Class \"%s\" found more then once in objects derived from \"%s\" - circular inheritance isn't allowed.",
                                (char*)*className, (char*)link->name);
            msg = errorBuf;
        } else {
        LABEL_9:
            // first try the cached type ref; if that fails, link the type and look it up again
            if ((BSTHashMap_GetAt_ca0d0((clib::BSTScatterTable*)self->classMap, className, &parentFound) && (newParent = parentFound) != 0 && ((((BSScript__ObjectTypeInfo*)parentFound)->linkedValid & 3u) - 2) <= 1) || (self->LinkType((unsigned long long*)className, 0),
                                                                                                                                                                                                                           BSTHashMap_GetAt_ca0d0((clib::BSTScatterTable*)self->classMap, className, &parentFound),
                                                                                                                                                                                                                           newParent = parentFound,
                                                                                                                                                                                                                           (((unsigned*)parentFound)[8] & 3) == 3)) {
            LABEL_15:
                // pop the class-name stack: release the BSFixedString slot itself (retail passes its address, lea rcx)
                BSFixedString_Release((clib::BSFixedString*)ARRAY_ELEMENT(Struct_1414df3e0_unk30_el, (((Struct_1414df3e0_this*)this)->loadedParents), (unsigned)(this->loadedParentsSize - 1)));
                --this->loadedParentsSize;
                if (!result)
                    goto LABEL_23;
                goto LABEL_16;
            }
            crt_sprintf_s_18990(errorBuf2, 0x400u, "Error: Unable to link \"%s\" - the parent of \"%s\".", (char*)*className, (char*)link->name);
            msg = errorBuf2;
        }
        BSScript_ErrorLogger_PostError_99d90((char*)self->errorHandler, msg, 2u);
        result = 0;
        goto LABEL_15;
    }
LABEL_16:
    // swap the refcounted parent slot: take a ref on the new parent, release the old one
    oldParent = (volatile long*)link->parentType;
    if (newParent != oldParent) {
        if (newParent) {
            _InterlockedIncrement(newParent);
            newParent = parentFound;
        }
        *(volatile long**)&link->parentType = newParent;
        if (oldParent) {
            if (_InterlockedExchangeAdd(oldParent, 0xFFFFFFFF) == 1) {
                ((BSScript__ObjectTypeInfo*)oldParent)->Destruct_141491e00();
                operator_delete_sized((void*)oldParent, 0x38);
            }
            newParent = parentFound;
        }
    }
LABEL_23:
    // drop the local reference taken on the resolved parent
    if (newParent && _InterlockedExchangeAdd(newParent, 0xFFFFFFFF) == 1) {
        ((BSScript__ObjectTypeInfo*)parentFound)->Destruct_141491e00();
        operator_delete_sized((void*)parentFound, 0x38);
    }
    return result;
}

namespace {
// Struct_1414e1430_recBeg_a_e0: an element of the array at 0, the fields this code uses; src: SHAPE (class not known)
struct Struct_1414e1430_recBeg_a_e0 {
    unsigned char unk00[0x48];  // 00
};
static_assert(sizeof(Struct_1414e1430_recBeg_a_e0) == 0x48, "Struct_1414e1430_recBeg_a_e0 layout");
// Struct_1414e1430_recBeg_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1414e1430_recBeg_a {
    Struct_1414e1430_recBeg_a_e0 unk00[1];  // 00
};
}

// sub_1414e1430  name: BSScript::LinkerProcessor::TypeCheckObjects  // src: LE_MAP (?TypeCheckObjects@LinkerProcessor@BSScript@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 9.8)
// locals: src: GUESS (confidence: medium) (named from their use)
void BSScript__LinkerProcessor::TypeCheckObjects() {
    SKD_FN(1414e1430);
    for (unsigned i = 0; i < this->objectsToTypechecksSize; ++i) {
        Ref entryRef;  // src: GUESS (medium)
        entryRef.p = 0;
        u64* keyPtr = &((u64*)(((Struct_1414e1430_self*)this)->objectsToTypecheck))[i];  // src: GUESS (medium)
        Struct_1414e1430_map* map = (Struct_1414e1430_map*)this->classMap;  // src: GUESS (medium)
        unsigned hash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash, *keyPtr);
        char* bucketArr = (char*)map->bucketArr;  // src: GUESS (medium)
        if (!bucketArr) continue;
        Struct_1414e1430_entry* entry = &((Struct_1414e1430_entry*)bucketArr)[(hash & (map->capacity - 1))];  // src: GUESS (medium)
        if (!entry->next) continue;
        while (entry->key != *keyPtr) {
            entry = (Struct_1414e1430_entry*)entry->next;
            if ((char*)entry == (char*)map->sentinel) goto next;
        }
        {
            BSScript__ObjectTypeInfo* info = (BSScript__ObjectTypeInfo*)entry->info;  // src: GUESS (medium)
            if (!info) continue;
            _InterlockedIncrement((volatile long*)info);
            entryRef.p = (int*)info;
            if (!Loaded((char*)info)) continue;

            Functor functor((char*)this, (void* const*)&info->name);  // src: GUESS (medium)
            int convOk = 1;  // src: GUESS (medium)
            if (Loaded((char*)info)) {
                unsigned typeFlags = F20((BSScript__ObjectTypeInfo*)info), initialCount = info->initialValueCount;
                char* recBeg = (char*)&((unsigned long long*)info->data)[((typeFlags >> 2 & 0x3F) + 2ull * (typeFlags >> 8 & 0x3FF) + 3ull * (initialCount & 0x3FF))];  // src: GUESS (medium)
                char* recEnd = (char*)((Struct_1414e1430_recBeg_a*)recBeg)->unk00[(initialCount >> 10 & 0x3FF)].unk00;  // src: GUESS (medium)
                for (; recBeg != recEnd; recBeg += 0x48) {
                    if (convOk != 1) break;
                    convOk = BSScript_PropertyTypeCheck_call(&functor, recBeg, recBeg + 8);
                }
                void* ownerObj = info->parentTypeInfo;  // src: GUESS (medium)
                if (ownerObj && convOk == 1) BSScript_ObjectTypeInfo_ForEachProperty(ownerObj, &functor, 2);
                if (functor.flag && Loaded((char*)info)) F20((BSScript__ObjectTypeInfo*)info) = (F20((BSScript__ObjectTypeInfo*)info) & 0xFFFFFFFEu) | 2;
            }

            Ref parentRef;  // src: GUESS (medium)
            parentRef.p = 0;
            int* parent = 0;  // src: GUESS (medium)
            int* parentRaw = (int*)info->parentTypeInfo;  // src: GUESS (medium)
            if (parentRaw) {
                parent = parentRaw;
                _InterlockedIncrement((volatile long*)parentRaw);
                parentRef.p = parentRaw;
            }
            if (parent) {
                Functor2 memberFunctor;  // src: GUESS (medium)
                memberFunctor.owner = this;
                memberFunctor.obj = info;
                memberFunctor.flag = 0;
                int memberOk = 1;  // src: GUESS (medium)
                unsigned flags = F20((BSScript__ObjectTypeInfo*)info);  // src: GUESS (medium)
                if ((flags & 3) == 3) {
                    unsigned initialCount = info->initialValueCount;
                    void** memberBeg = &((void**)info->data)[((flags >> 2 & 0x3F) + (initialCount >> 20 & 0x1FF) + 3ull * ((initialCount & 0x3FF) + 3ull * (initialCount >> 10 & 0x3FF)) + 2ull * (flags >> 8 & 0x3FF))];
                    void** memberEnd = memberBeg + (info->emptyStateMemberFunctionCount & 0x7FF);  // src: GUESS (medium)
                    for (; memberBeg != memberEnd; ++memberBeg) {
                        if (memberOk != 1) break;
                        memberOk = BSScript_ParentTypeCheck_call(&memberFunctor, *memberBeg);
                    }
                    BSScript__ObjectTypeInfo* parentObj = (BSScript__ObjectTypeInfo*)info->parentTypeInfo;  // src: GUESS (medium)
                    if (parentObj && memberOk == 1) BSScript_ObjectTypeInfo_ForEachStateFunction(parentObj, sEmptyStateNameC_3, &memberFunctor, 2);
                    if (memberFunctor.flag && Loaded((char*)info)) F20((BSScript__ObjectTypeInfo*)info) = (F20((BSScript__ObjectTypeInfo*)info) & 0xFFFFFFFEu) | 2;
                }
            }
            Functor2 chainFunctor;  // src: GUESS (medium)
            chainFunctor.owner = this;
            chainFunctor.obj = info;
            chainFunctor.flag = 0;
            Functor2* chainPtr = &chainFunctor;  // src: GUESS (medium)
            sub_1414e20c0(info, &chainPtr, 2);
            if (chainFunctor.flag && Loaded((char*)info)) F20((BSScript__ObjectTypeInfo*)info) = (F20((BSScript__ObjectTypeInfo*)info) & 0xFFFFFFFEu) | 2;
        }
    next:;
    }
}

// sub_1414e1790  name: BSScript::LinkerProcessor::InheritedFunctionMatch  // src: LE_MAP (?InheritedFunctionMatch@LinkerProcessor@BSScript@@IAE_NABVIFunction@2@ABVObjectTypeInfo@2@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
bool BSScript__LinkerProcessor::InheritedFunctionMatch(void* ref /* src: GUESS (medium) */, BSScript__ObjectTypeInfo* holder /* src: GUESS (medium) */, unsigned char requireAll /* src: GUESS (medium) */) {
    SKD_FN(1414e1790);
    unsigned char foundMatch = 0;  // src: GUESS (medium)
    unsigned char innerResult = 0;  // src: GUESS (medium)
    volatile long* ownedCount = 0;  // src: GUESS (medium)
    RefGuard guard = {0};  // src: GUESS (medium)
    volatile long* releasedObj = 0;  // src: GUESS (medium)
    bool result;  // src: GUESS (medium)

    // first pass: match the ref's key against the holder's table
    char* key = (char*)(*(void* (**)(void*))(*(char**)ref + 8))(ref);  // src: GUESS (medium)
    if (BSScript_ObjectTypeInfo_GetStateFunction(holder, sEmptyStateNameC_3, key, &guard.p, true)) {
        foundMatch = 1;
        innerResult = guard.p && BSScript_LinkerProcessor_FunctionSignaturesMatch(this, ref, guard.p);
    }
    releasedObj = 0;
    volatile long* candidate = *(volatile long**)&(*(uint64_t*)&holder->parentTypeInfo);  // src: GUESS (medium)
    if (candidate) {
        ownedCount = candidate;
        _InterlockedIncrement(candidate);
        releasedObj = candidate;
    }
    // no direct match: recurse on the candidate
    if (!foundMatch && ownedCount) {
        innerResult = BSScript_LinkerProcessor_InheritedFunctionMatch(this, ref, (BSScript__ObjectTypeInfo*)ownedCount, requireAll);
        foundMatch = innerResult;
    }
    if (requireAll) {
        result = foundMatch && innerResult;
    } else {
        result = true;
        if (foundMatch)
            result = innerResult;
    }
    if (ownedCount && _InterlockedExchangeAdd(ownedCount, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)releasedObj);
        ((void (*)(void* block, unsigned long long size))operator_delete_sized)((void*)releasedObj, 0x38);  // retail frees (p, size); this was sub_1415a743c() with no arguments
    }
    return result;
}
