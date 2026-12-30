// InstanceDataParserFunc: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InstanceDataParserFunc.h
#include "types/InstanceDataParserFunc.h"
#include "types/BGSRefAlias.h"
#include "types/BGSBaseAlias.h"
#include "types/Struct_14039a790.h"
#include "types/Struct_140399d40.h"
#include "types/TESForm.h"
#include "types/PlayerCharacter.h"
#include "types/BGSRelationship.h"
#include <windows.h>
#include "global_names.h"  // global names
struct BGSBaseAlias;
struct BGSMessage;
struct BGSRefAlias;
struct DialogueResponseEntry;
struct TESBoundObject;
struct TESForm;
struct TESQuest;
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void ExtraTextDisplayData_ParseDisplayName(DialogueResponseEntry* out, const BGSMessage* obj, const TESBoundObject* b, const TESQuest* c, unsigned int d);  // 140189690
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" long long sub_1402fb870(BGSBaseAlias* key);
struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" BGSRefAlias* TESQuest_GetAlias_d3220(const void* a, const void* b);  // 1403d3220
extern "C" char DAT_141b58020[];
extern "C" char* DAT_1431e0228;
extern "C" char* DAT_1431e0290;
extern "C" PlayerCharacter* DAT_143230778;
struct Actor;
struct BGSRelationship;
struct TESActorBase;
struct TESNPC;
namespace {
// Struct_14039a950_found1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14039a950_found1 {
    unsigned char _pad_0[0x1A];
    unsigned char formType[0x6];  // 1A  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESForm)
};
static_assert(sizeof(Struct_14039a950_found1) == 0x20, "Struct_14039a950_found1 layout");
}
namespace {
// Struct_14039a950_found2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14039a950_found2 {
    unsigned char _pad_0[0x1A];
    unsigned char formType[0x6];  // 1A  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESForm)
};
static_assert(sizeof(Struct_14039a950_found2) == 0x20, "Struct_14039a950_found2 layout");
}
// Opaque_14039a950_fallback1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14039a950_fallback1;
// Opaque_14039a950_fallback2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14039a950_fallback2;
extern "C" const BGSRelationship* BGSRelationship_GetRelationship(void* self, const TESNPC* otherForm);  // 1403a5290
extern "C" TESActorBase* Actor_GetActorBase(Actor* a);  // 14069dcd0
namespace {
struct Ref {
    char* handle;  // src: GUESS (medium)
    explicit Ref(const char* s) { BSFixedString_ctor_b0f90(&handle, s); }
    ~Ref() { BSFixedString_Release(&handle); }
};
}

// sub_14039a790  name: InstanceDataParserFunc::GetAliasText  // src: FO4_PDB (?GetAliasText@InstanceDataParserFunc@@QEAAPEBDPEBD0@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 8.1)
// Resolves a keyed lookup (type-info record + table scan) to a const char* result via vcalls and helper calls.
const char* InstanceDataParserFunc::GetAliasText(const char* secondaryKey /* src: GUESS (low) */, const char* key /* src: GUESS (medium) */) {
    SKD_FN(14039a790);
    Struct_140399d40* ctx /* src: GUESS (low) */ = (Struct_140399d40*)this;
    const char* result = nullptr;  // src: GUESS (medium) return value handed back to the caller
    char* resultForm = nullptr;  // src: GUESS (medium) form found by lookup or the player ref
    BGSRefAlias* typeInfo = nullptr;  // src: GUESS (medium) type-info record for the key
    char* keyStr;  // src: GUESS (medium) BSFixedString-style key
    char* secondaryKeyStr;  // src: GUESS (low) BSFixedString for secondary key
    BSFixedString_ctor_b0f90(&keyStr, key);
    if (!key) {
        void* defaultStr = InputEvent_QUserEvent_7eed0();  // src: GUESS (low) default string source
        BSFixedString_assign_b11e0(&keyStr, defaultStr);
    }
    if (keyStr == PlayerLabel) {
        resultForm = (char*)g_pPlayer->data.objectReference;
    } else if (ctx->textData) {
        typeInfo = TESQuest_GetAlias_d3220((char*)ctx->quest, &keyStr);
        if (typeInfo) {
            unsigned typeKey = typeInfo->aliasID;  // src: GUESS (medium) record id
            Struct_14039a790* table = ctx->textData;  // src: GUESS (medium) lookup table
            resultForm = nullptr;
            unsigned tableCount = table->entryCount;  // src: GUESS (medium) entry count
            if (tableCount) {
                unsigned* entry = (unsigned int*)table->entries;  // src: GUESS (medium) first entry
                unsigned* entryEnd = entry + 2 * tableCount;  // src: GUESS (low)
                while (entry != entryEnd) {
                    if (*entry == typeKey) {
                        resultForm = (char*)TESForm_GetFormByNumericID(entry[1]);
                        break;
                    }
                    entry += 2;
                }
            }
        }
    }
    if (!secondaryKey && typeInfo &&
        *(char**)(((BGSBaseAlias*)typeInfo)->QType()) == g_strRef &&
        sub_1402fb870(typeInfo)) {
        if (resultForm && (*(unsigned char (**)(void*))(*(char**)resultForm + 0x138))(resultForm))
            result = resultForm;
        unsigned flags = *(unsigned*)ctx->textData;  // src: GUESS (low) flags from table
        long long recordData = sub_1402fb870(typeInfo);  // src: GUESS (low) record payload
        ExtraTextDisplayData_ParseDisplayName((DialogueResponseEntry*)&ctx->resultText, (const BGSMessage*)recordData, (const TESBoundObject*)result, (const TESQuest*)ctx->quest, flags);
        result = str_Empty_19;
        if (ctx->resultText)
            result = (const char*)ctx->resultText;
    }
    if (resultForm && !result) {
        BSFixedString_ctor_b0f90(&secondaryKeyStr, secondaryKey);
        if (!secondaryKey) {
            void* defaultStr2 = InputEvent_QUserEvent_7eed0();  // src: GUESS (low) default string source
            BSFixedString_assign_b11e0(&secondaryKeyStr, defaultStr2);
        }
        result = (const char*)(*(void* (**)(void*, char**))(*(char**)resultForm + 0x170))(resultForm, &secondaryKeyStr);
        BSFixedString_Release(&secondaryKeyStr);
    }
    BSFixedString_Release(&keyStr);
    return result;
}

// sub_14039a950  name: InstanceDataParserFunc::GetRelationshipText  // src: FO4_PDB (?GetRelationshipText@InstanceDataParserFunc@@QEAAPEBDPEBD0@Z, matched within its source file (tools: small pool), confidence: medium: score 14.2, gap 5.4)
// sub_14039a950: resolve two name handles through a1's table and dispatch to 1403a5290/4af0/4b30.
unsigned long long InstanceDataParserFunc::GetRelationshipText(const char* name1 /* src: GUESS (medium) */, const char* name2 /* src: GUESS (medium) */) {
    SKD_FN(14039a950);
    Struct_140399d40* handles /* src: GUESS (medium) */ = (Struct_140399d40*)this;
    unsigned long long result = 0;  // src: GUESS (medium)
    char* form1 = 0;  // src: GUESS (medium)
    Ref key1(name1);  // src: GUESS (low)
    if (!name1) {
        Opaque_14039a950_fallback1* fallback1 = (Opaque_14039a950_fallback1*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
        BSFixedString_assign_b11e0(&key1, fallback1);  // src: GUESS (low)
    }
    if (key1.handle == PlayerLabel) {
        form1 = (char*)Actor_GetActorBase((Actor*)(*(char**)&g_pPlayer));
    } else if (handles->textData) {
        BGSRefAlias* entry1 = TESQuest_GetAlias_d3220((char*)handles->quest, &key1);  // src: GUESS (medium)
        if (entry1) {
            int entryKey1 = entry1->aliasID;  // src: GUESS (medium)
            Struct_14039a790* list1 = handles->textData;  // src: GUESS (medium)
            Struct_14039a950_found1* found1 = 0;  // src: GUESS (medium)
            unsigned count1 = list1->entryCount;  // src: GUESS (medium)
            if (count1) {
                int* cur1 = (int*)list1->entries;  // src: GUESS (medium)
                int* end1 = &cur1[2 * count1];  // src: GUESS (medium)
                if (cur1 != end1) {
                    while (*cur1 != entryKey1) {
                        cur1 += 2;
                        if (cur1 == end1) goto L13;
                    }
                    found1 = (Struct_14039a950_found1*)TESForm_GetFormByNumericID(cur1[1]);
                L13:
                    if (found1 && *(char*)&found1->formType == 0x2b) form1 = (char*)found1;
                }
            }
        }
    }
    char* form2 = 0;  // src: GUESS (medium)
    Ref key2(name2);  // src: GUESS (low)
    if (!name2) {
        Opaque_14039a950_fallback2* fallback2 = (Opaque_14039a950_fallback2*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
        BSFixedString_assign_b11e0(&key2, fallback2);  // src: GUESS (low)
    }
    if (key2.handle == PlayerLabel) {
        form2 = (char*)Actor_GetActorBase((Actor*)(*(char**)&g_pPlayer));
    } else if (handles->textData) {
        BGSRefAlias* entry2 = TESQuest_GetAlias_d3220((char*)handles->quest, &key2);  // src: GUESS (medium)
        if (entry2) {
            int entryKey2 = entry2->aliasID;  // src: GUESS (medium)
            Struct_14039a790* list2 = handles->textData;  // src: GUESS (medium)
            Struct_14039a950_found2* found2 = 0;  // src: GUESS (medium)
            unsigned count2 = list2->entryCount;  // src: GUESS (medium)
            if (count2) {
                int* cur2 = (int*)list2->entries;  // src: GUESS (medium)
                int* end2 = &cur2[2 * count2];  // src: GUESS (medium)
                if (cur2 != end2) {
                    while (*cur2 != entryKey2) {
                        cur2 += 2;
                        if (cur2 == end2) goto L28;
                    }
                    found2 = (Struct_14039a950_found2*)TESForm_GetFormByNumericID(cur2[1]);
                L28:
                    if (found2 && *(char*)&found2->formType == 0x2b) form2 = (char*)found2;
                }
            }
        }
    }
    BGSRelationship* rel = (BGSRelationship*)BGSRelationship_GetRelationship(form1, (const TESNPC*)form2);  // src: GUESS (medium)
    if (rel) {
        // npc1 matches the first form: take the first-side getter, otherwise the other one
        if ((char*)rel->npc1 == form1)
            result = rel->GetParentAssociationLabel();
        else
            result = rel->GetChildAssociationLabel();
    }
    return result;
}
