// BGSPackageDataTopic: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPackageDataTopic.h
#include "types/BGSPackageDataTopic.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "types/Struct_1404524f0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140454450_topicData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140454450_topicData {
    unsigned char _pad_0[0x8];
    unsigned long long nameAndFlags;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140454450_topicData) == 0x10, "Struct_140454450_topicData layout");
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" __int64 sub_1403ae7d0(void*, void*);
extern "C" char desc_1420ee670[];
extern "C" char desc_1420eebd8[];
extern "C" bool BGSTopicOrSubtype_differs(void*, void*);  // 1403ae800
extern "C" char DAT_1420ee670[];
extern "C" char DAT_1420ed808[];
extern "C" char DAT_1420eebd8[];
extern "C" void BGSTopicSubtypeUnion_SetTopic(char* a, char* b);  // 1403ae600
extern "C" void BGSTopicSubtypeUnion_Load(char* self, TESFile* file);  // 1403ae730
extern "C" uint64_t* BSFixedString_write(uint64_t* self, const char* str);  // 140eb1120
extern "C" unsigned int BGSTopicSubtypeUnion_dtor(char* a);  // 1403ae560
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_1418c4700[];
extern "C" char DAT_1418c5518[];
// Opaque_1404546e0_allocBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404546e0_allocBase;
// Opaque_1404546e0_creatorPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404546e0_creatorPtr;
// Opaque_1404546e0_ctorResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404546e0_ctorResult;
namespace {
// Struct_1404546e0_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404546e0_tlsSlot {
    unsigned char _pad_0[0x2A08];
    unsigned int threadEpoch;  // 2A08  src: GUESS (low)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1404546e0_tlsSlot) == 0x2A10, "Struct_1404546e0_tlsSlot layout");
}
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" Struct_1404524f0* BSTSingletonImplicit_QInstance_50ac0(void);  // 140450ac0
extern "C" void BSTScatterTable_Insert_502c0(void* a, void* b, void* c, void* d);  // 1404502c0
extern "C" void dtor_14178b110(void);
extern "C" char DAT_1431e91e0[];
extern "C" int DAT_1431e91e8;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1420b0f60;
extern "C" char DAT_1418c6198[];
extern "C" void* BGSTopicSubtypeUnion_GetTopicInfo(void*, void*, void*, void*);  // 1403ae570

// sub_140454400  name: BGSPackageDataTopic::Copy  // src: LE_MAP (?Copy@BGSPackageDataTopic@@UAEXPBVIPackageData@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BGSPackageDataTopic::Assign)
// sub_140454400: if a2 is a BGSPackageDataTopic (via IPackageData), tail-call sub_1403ae7d0(this+0x10, cast+0x10); else return null.
BGSPackageDataTopic* BGSPackageDataTopic::Copy(BGSPackageDataTopic* apSource /* name src: FO4_PDB */) {
    SKD_FN(140454400);
    // RTDynamicCast to the BGSPackageDataTopic type descriptor; NULL if the type does not match
    BGSPackageDataTopic* castResult = (BGSPackageDataTopic*)RTDynamicCast_a97da(apSource, 0, desc_1420ee670, desc_1420eebd8, 0);  // src: GUESS (medium)
    if (castResult)
        return (BGSPackageDataTopic*)(sub_1403ae7d0(&this->data[0], &castResult->data[0]));
    return castResult;
}

// sub_140454450  name: BGSPackageDataTopic::Compare  // src: LE_MAP (?Compare@BGSPackageDataTopic@@UBE_NPBVIPackageData@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BGSPackageDataTopic::IsNotEqual)
// sub_140454450: IPackageData type/flag check; tail-calls sub_1403ae800 on BGSPackageDataTopic match, else returns true.
// body: MUDCRAB (unmapped/support/BGSPackageDataTopic_454450.cpp)
bool BGSPackageDataTopic::Compare(BGSPackageDataTopic* apCompare /* name src: FO4_PDB */) {
    SKD_FN(140454450);
    Struct_140454450_topicData* topicData = (Struct_140454450_topicData*)RTDynamicCast_a97da(apCompare, 0, IPackageData_TypeDescriptor, TypeDescriptor_BGSNamedPackageData_IPackageData, 0);  // src: GUESS (medium)
    // base check: a missing type or a different name/flag word means the objects differ
    bool notEqual = (topicData == nullptr) || ((*(uint64_t*)&this->nameAndFlags ^ topicData->nameAndFlags) & ~3ull) != 0;
    if (!notEqual) {
        // second RTTI lookup: a null result means the other object is not a BGSPackageDataTopic, so they differ
        BGSPackageDataTopic* otherData = (BGSPackageDataTopic*)RTDynamicCast_a97da(apCompare, 0, IPackageData_TypeDescriptor, BGSPackageDataTopic_TypeDescriptor, 0);  // src: GUESS (medium)
        notEqual = (otherData == nullptr);
        if (!notEqual)
            notEqual = BGSTopicOrSubtype_differs(&this->data[0], &otherData->data[0]);
    }
    return notEqual;
}

// sub_140454500  name: BGSPackageDataTopic::Validate  // src: LE_MAP (?Validate@BGSPackageDataTopic@@UBE_NAAVBGSPackageDataValidationContext@@@Z, matched by vtable slot 0x5 of BGSPackageDataTopic)
// sub_140454500: validity test on a (kind, value) pair: kind 0 -> value non-null, kind 1 -> value < 0x67.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// body: MUDCRAB (leaves/EntryChecks.cpp)
bool BGSPackageDataTopic::Validate() {
    SKD_FN(140454500);
    int kind = *(int*)&this->data;  // src: GUESS (medium)
    return (kind == 0 && *(long long*)&this->data[8] != 0) || (kind == 1 && *(int*)&this->data[8] < 0x67);
}

// sub_140454550  name: BGSPackageDataTopic::LoadPackage  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of IPackageData; the name our header has for it from CommonLib; LE: Load)
// sub_140454550: parses a record's BNAM/PNAM/ITPC/PDTO sub-records into the object at a1.
void BGSPackageDataTopic::LoadPackage(TESFile* file /* src: GUESS (medium) */) {
    SKD_FN(140454550);
    // BNAM: name string, stored in the bits above the low two flag bits of nameAndFlags
    if (file->GetCurrentSubRecordType() == 0x4D414E42) {
        char buf[280];  // src: GUESS (medium)
        file->ReadData(buf, 0x104);
        file->NextChunk();
        uint64_t value = *(uint64_t*)&this->nameAndFlags & 0xFFFFFFFFFFFFFFFCULL;  // src: GUESS (low)
        BSFixedString_write(&value, buf);
        *(uint64_t*)&this->nameAndFlags = value | (*(unsigned*)&this->nameAndFlags.data & 3);
    }
    // PNAM: single flag in bit 0 of nameAndFlags
    if (file->GetCurrentSubRecordType() == 0x4D414E50) {
        unsigned flag = 0;  // src: GUESS (medium)
        file->ReadData(&flag, 4);
        // file byte at 0x2E9 selects byte-swapped reads
        if (*((char*)&file->isBigEndian))
            flag = _byteswap_ulong(flag);
        file->NextChunk();
        uint64_t bits = *(uint64_t*)&this->nameAndFlags;  // src: GUESS (low)
        uint64_t newBits;  // src: GUESS (low)
        if (flag)
            newBits = bits | 1;
        else
            newBits = bits & 0xFFFFFFFFFFFFFFFEULL;
        *(uint64_t*)&this->nameAndFlags = newBits;
    }
    int subType = file->GetCurrentSubRecordType();  // src: GUESS (medium)
    // ITPC: pointer-sized payload passed to sub_1403ae600; PDTO: handled by sub_1403ae730
    if (subType == 0x43495054) {
        unsigned dataPtr = 0;  // src: GUESS (low)
        file->ReadData(&dataPtr, 4);
        if (*((char*)&file->isBigEndian))
            dataPtr = _byteswap_ulong(dataPtr);
        file->NextChunk();
        BGSTopicSubtypeUnion_SetTopic((char*)&this->data[0], (char*)(uintptr_t)dataPtr);
    } else if (subType == 0x4F544450) {
        BGSTopicSubtypeUnion_Load((char*)&this->data[0], file);
        file->NextChunk();
    }
}

// sub_140454920  name: BGSPackageDataTopic::`scalar deleting destructor'  // src: LE_MAP (??_GBGSPackageDataTopic@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSPackageDataTopic)
// sub_140454920: BGSNamedPackageData-style dtor (member dtor, base dtor, optional free of 0x20-byte object)
BGSPackageDataTopic* BGSPackageDataTopic::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140454920);
    BGSTopicSubtypeUnion_dtor((char*)&this->data[0]);  // src: GUESS (low)
    *(unsigned long long*)&this->nameAndFlags.data &= 0xFFFFFFFFFFFFFFFCull;
    *((void**)this) = BGSNamedPackageData_IPackageData_vftable;
    BSFixedString_Release((clib::BSFixedString*)&this->nameAndFlags);
    *((void**)this) = IPackageData_vftable;
    if ((freeFlag & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_1404546e0  name: BGSPackageDataTopic::InitSDM  // src: FO4_PDB (order: between 140454550 and 140454890; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 290, here 206)
// static
void BGSPackageDataTopic::InitSDM() {
    SKD_FN(1404546e0);
    try {
        char* topicName;  // src: GUESS (medium) (BSFixedString storage for "Topic")
        Opaque_1404546e0_ctorResult* ctorResult = (Opaque_1404546e0_ctorResult*)BSFixedString_ctor_b0f90(&topicName, "Topic");  // src: GUESS (medium) (return of ctor8)
        BSFixedString_MoveAssign(BGSPackageDataTopic_Type, (char*)ctorResult);
        BSFixedString_Release((clib::BSFixedString*)&topicName);
        char* threadBlock = (char*)__readgsqword(0x58);  // src: GUESS (medium) (TLS array base from gs:[0x58])
        Struct_1404546e0_tlsSlot* tlsSlot = (Struct_1404546e0_tlsSlot*)((char**)threadBlock)[(unsigned long long)g_tls_index];  // src: GUESS (medium) (per-thread slot lookup)
        unsigned int threadEpoch = tlsSlot->threadEpoch;  // src: GUESS (low) (per-thread counter)
        if (BGSPackageDataTopic_InitSDM_guard > (int)threadEpoch) {
            crt_Init_thread_header(&BGSPackageDataTopic_InitSDM_guard);
            if (BGSPackageDataTopic_InitSDM_guard == -1) {
                Opaque_1404546e0_creatorPtr* creatorPtr = (Opaque_1404546e0_creatorPtr*)&g_AutoRegisterFactory_BSFixedString_IPackageData_256;  // src: GUESS (low) (address passed to registration)
                Opaque_1404546e0_allocBase* allocBase = (Opaque_1404546e0_allocBase*)(((char*)BSTSingletonImplicit_QInstance_50ac0()) + 8);  // src: GUESS (low) (allocation past header)
                BSTScatterTable_Insert_502c0(allocBase, BGSPackageDataTopic_Type, &creatorPtr, &topicName);
                g_AutoRegisterFactory_BSFixedString_IPackageData_256 = AutoRegisterCreator_BSFixedString_IPackageData_256_vftable;
                crt_atexit(dtor_14178b110);  // register atexit dtor
                crt_Init_thread_footer(&BGSPackageDataTopic_InitSDM_guard);
                return;
            }
        }
        return;
    } catch (...) {
        throw;
    }
}

// sub_140454530  name: BGSPackageDataTopic::GetTopicInfo  // src: FO4_PDB (BGSPackageDataTopic::GetTopicInfo; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void* BGSPackageDataTopic::GetTopicInfo(void* b, void* c, void* d) {
    SKD_FN(140454530);
    char* a = (char*)this;
    return BGSTopicSubtypeUnion_GetTopicInfo(a + 0x10, b, c, d);
}
