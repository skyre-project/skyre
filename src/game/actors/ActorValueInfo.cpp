// ActorValueInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorValueInfo.h
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <new>
#include "types/TESForm.h"
#include "types/ActorValueInfo.h"
#include <stdint.h>
#include "types/BGSSkillPerkTreeNode.h"
#include <windows.h>
#include "types/TESFile.h"
#include <intrin.h>
#include <malloc.h>
#include <string.h>
#include <stdarg.h>

namespace {
// Struct_140445ca0_v8_ff: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140445ca0_v8_ff {
    unsigned char _pad_0[0x30];
    void* actorValueInfo;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140445ca0_v8_ff) == 0x38, "Struct_140445ca0_v8_ff layout");
}

namespace {
// Struct_140446cb0_skill: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140446cb0_skill {
    long long unk00;                    // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140446cb0_skill) == 0x10, "Struct_140446cb0_skill layout");
}
extern "C" char DAT_1417e1430[];
extern "C" char DAT_1418c2708[];
extern "C" char DAT_1418c28e8[];
extern "C" char DAT_1418c2920[];
extern "C" char DAT_1418c2948[];
extern "C" char DAT_141b58020[];
struct Struct_140446550;
struct TESTexture;
extern "C" void TESForm_ctor(void* self);  // 1401e3020
extern "C" void* TESForm_dtor_e3350(TESForm* self) throw(...);  // 1401e3350
extern "C" void BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" void TESFullName_ctor_4c680(void* self);  // 14014c680
extern "C" void BaseFormComponent_dtor_46400(void* self);  // 140146400
extern "C" void TESDescription_ctor(void* self);  // 1401e1200
extern "C" void BaseFormComponent_dtor_55bd0(void* self);  // 140155bd0
extern "C" void TESIcon_ctor(void* self);  // 1401e85b0
extern "C" void TESTexture_dtor_46420(void* self);  // 140146420
#include "types/_nested.h"
#include "global_names.h"  // global names
struct BSStringPool__Entry;
extern "C" void BSFixedString_ctor_b0f90(void* self, const char* s);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str) throw(...);  // 140eb1100
extern "C" void TESForm_SetFormID(void* form, unsigned formID, bool flag);  // 1401e6bd0
extern "C" int crt_sprintf_s_18990(char* buf, unsigned long long size, const char* fmt, ...);  // 140118990
// sprintf_s
namespace {
struct FormPart {
    char d[0x20];
    __forceinline FormPart() { TESForm_ctor(this); }
    __forceinline ~FormPart() { TESForm_dtor_e3350((TESForm*)this); }
};
struct NamePart {
    void* p;
    __forceinline NamePart() { BGSLocalizedString_ctor(this); }
};
// BaseFormComponent part: vptr stored ahead of the name member. Its dtor (vptr reset only) also
// runs after ~TESFullName on unwind, which is idempotent (~TESFullName ends with the same store).
struct FullNameVPtr {
    void* vt;
    __forceinline FullNameVPtr() { vt = TESFullName_vftable; }
    __forceinline ~FullNameVPtr() { BaseFormComponent_dtor_46400(this); }
};
struct FullNamePart : FullNameVPtr {
    NamePart name;
    __forceinline FullNamePart() {}
    __forceinline ~FullNamePart() { TESFullName_ctor_4c680(this); }
};
struct DescPart {
    char d[0x10];
    __forceinline DescPart() { TESDescription_ctor(this); }
    __forceinline ~DescPart() { BaseFormComponent_dtor_55bd0(this); }
};
struct IconPart {
    char d[0x10];
    __forceinline IconPart() { TESIcon_ctor(this); }
    __forceinline ~IconPart() { TESTexture_dtor_46420(this); }
};
struct FixedStr {
    void* p;
    __forceinline explicit FixedStr(const char* s) { BSFixedString_ctor_b0f90(this, s); }
    __forceinline ~FixedStr() { BSFixedString_Release((clib::BSFixedString*)this); }
};

struct Bases {
    FormPart form;                      // +0x00
    FullNamePart fullName;              // +0x20
    DescPart desc;                      // +0x30
    IconPart icon;                      // +0x40
    __forceinline Bases() {}
};
struct VBases : Bases {
    __forceinline VBases() {
        *(void**)&form = ActorValueInfo_vftable;
        fullName.vt = ActorValueInfo_vftable_TESFullName;
        *(void**)&desc = ActorValueInfo_vftable_TESDescription;
        *(void**)&icon = ActorValueInfo_vftable_TESIcon;
    }
};

__forceinline int ValueGroup(unsigned v /* src: GUESS (medium) */) {
    if (v - 0x18 <= 0xe)
        return 0;
    if (v - 6 <= 0x11)
        return 1;
    return v > 5 ? 5 : 2;
}

struct ActorValueInfo_140445700 : VBases {
    const char* editorID;               // +0x50
    FixedStr str58;                     // +0x58
    int f60;                            // +0x60
    void* f68;                          // +0x68
    int f70;                            // +0x70
    int f74[15];                        // +0x74
    int count;                          // +0xB0
    void* list[10];                     // +0xB8
    void* f108;                         // +0x108
    long long f110;                     // +0x110
    void* f118;                         // +0x118

    __forceinline ActorValueInfo_140445700(unsigned id /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */)
        : editorID(name), str58(str_Empty_19), f60(0), f68(0), f70(0), count(0), f108(0), f110(-1), f118(0) {
        ((ActorValueInfo*)this)->formType = 0x5f;
        if (id != 0xffffffff) {
            int g /* src: GUESS (medium) */ = ValueGroup(id);
            char local /* src: GUESS (medium) */ = id;
            switch (g) {
            case 0: local -= 0x18; break;
            case 1: local -= 6; break;
            case 2: break;
            case 3: local -= 0x27; break;
            case 4: local -= 0x2e; break;
            case 5: local -= 0x35; break;
            default: local = 0; break;
            }
            TESForm_SetFormID(this, 100 * g + (local + 1000), false);
        }
        if (name) {
            char buf[0x64] /* src: GUESS (low) */;  // scratch for the unused "AV%s" name
            crt_sprintf_s_18990(buf, 0x64, "AV%s", name);
        }
        for (int i /* src: GUESS (high) */ = 0; i < 15; ++i)
            f74[i] = 0xa4;
        for (int i /* src: GUESS (high) */ = 0; i < 10; ++i)
            list[i] = 0;
    }
};
}
extern "C" unsigned BGSSkillPerkTreeNode_ForEachNode_CollectPerkTreeNodesFunctor(BGSSkillPerkTreeNode* self, Struct_140446550* walker) throw(...);
extern "C" char* BSTScrapHashMap_BGSSkillPerkTreeNode_bool_ctor(clib::BSTScatterTable* table) throw(...);  // 1404469c0
extern "C" long long ActorValueInfo_FreeEntryArray(void* self) throw(...);  // 140446b20
extern "C" char* BSTArrayBase_ctor(char* self) throw(...);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0() throw(...);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* self) throw(...);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(clib::BSTArray<void>* arrayHolder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor() throw(...);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" char vtbl_1417df548[];
extern "C" char vtbl_1417e1430[];
extern "C" char vtbl_1418c2708[];
extern "C" char vtbl_1418c28e8[];
extern "C" char vtbl_1418c2920[];
extern "C" char vtbl_1418c2948[];
namespace {
struct VisitorBase {
    void* vtbl;
    char subObj[0x28];
    __forceinline VisitorBase() {
        BSTScrapHashMap_BGSSkillPerkTreeNode_bool_ctor((clib::BSTScatterTable*)this);
    }
    __forceinline ~VisitorBase() {
        ActorValueInfo_FreeEntryArray(subObj);
    }
};

struct CollectorVisitor : VisitorBase {
    void** data;
    uint64_t unk68;
    unsigned int size;
    unsigned int pad74;

    __forceinline CollectorVisitor() : VisitorBase() {
        BSTArrayHeapAllocator_ctor((char*)&data);
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~CollectorVisitor() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&data);
            size = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&size);
        ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&data);
    }
};
}
namespace {
struct ArrCleanup {
    ~ArrCleanup() { BSTArrayHeapAllocator_dtor(); }
};
}
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1418c35c0[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESFullName_LoadFullNameChunk(char* self, TESFile* rec);  // 1401e83d0
extern "C" void TESDescription_LoadDescriptionData(char* self, TESFile* other);  // 1401e12f0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void TESTexture_LoadTextureChunk(void* self, TESFile* rec);  // 1401f3100
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void TESFile_GetChunkData(char* a, char* b);  // 1401cdf30
extern "C" unsigned long long* BSFixedString_write(unsigned long long* self, const char* str);  // 140eb1120
extern "C" void BGSSkillPerkTreeNode_LinkChildren(char* self, char* a2);  // 140645710
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
namespace {
struct ScrapFunctor {
    void* vt;
    void* arr;
    ScrapFunctor(void* a) : vt(vtbl_1417efb40), arr(a) {}
    ~ScrapFunctor() { vt = vtbl_1417e1408; }
};

// BSScrapArray<void*>: {block, data, capacity, pad, size}
struct ScrapArr {
    void* blk;
    char** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
    ScrapArr() {
        blk = 0;
        data = 0;
        cap = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    ~ScrapArr() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        ((char* (*)(char* a))BSTArrayBase_dtor_e0ca0)((char*)&size);
    }
};

typedef void (*VF2)(char*, char*);
typedef void (*VF1)(char*, int);
}
extern "C" char DAT_1417df548[];
namespace {
// Struct_1404434d0_g_ActorValueList_ctor_pTable_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404434d0_g_ActorValueList_ctor_pTable_h {
    unsigned char _pad_0[0x8];
    unsigned char actorValueInfos[0x8];  // 08  src: GUESS (medium)
};
}
extern "C" char* DAT_14219dec8;
namespace {
struct Entry {
    char pad[0x60];
    uint32_t flags0 : 15;
    uint32_t b15 : 1;
    uint32_t b16 : 1;
    uint32_t b17 : 1;
};
}

// sub_140445700  name: ActorValueInfo::ActorValueInfo  // src: LE_MAP (??0ActorValueInfo@@QAE@W4Index@ActorValue@@PAD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// ActorValueInfo constructor (form type 0x5F): TESForm base + TESFullName/TESDescription/TESIcon
// components, final vtables, editor-ID pointer (+0x50), BSFixedString (+0x58) from the empty pooled
// literal, zeroed fields, optional form-ID assignment from the actor-value index (group/offset
// encoding 1000 + 100*group + local index), an "AV%s" name formatted into a scratch buffer (unused),
// 15 dwords at +0x74 set to 0xA4 and the 10-pointer array at +0xB8 cleared. Returns this.
void* ActorValueInfo::Construct(unsigned id /* src: GUESS (medium) */, const char* editorID /* src: GUESS (medium) */) {
    SKD_FN(140445700);
    __assume(this != 0);
    return new ((void*)this) ActorValueInfo_140445700(id, editorID);
}

// sub_1404459a0  name: ActorValueInfo::~ActorValueInfo  // src: FO4_PDB (??1ActorValueInfo@@UEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 5.6 above the next one)
// ActorValueInfo destructor.
void* ActorValueInfo::Destruct() {
    SKD_FN(1404459a0);
    ((void**)this)[0] = vtbl_1418c2708;
    ((void**)this)[4] = vtbl_1418c28e8;
    ((void**)this)[6] = vtbl_1418c2920;
    ((void**)this)[8] = vtbl_1418c2948;

    // Release the owned buffer at slot 0x21 (size 0x10 block).
    if (((void**)this)[0x21]) {
        operator_delete_sized(((void**)this)[0x21], 0x10);
        ((void**)this)[0x21] = nullptr;
    }

    // Visit the collection at slot 0x23 and release each element.
    if (((void**)this)[0x23]) {
        CollectorVisitor visitor;
        BGSSkillPerkTreeNode_ForEachNode_CollectPerkTreeNodesFunctor((BGSSkillPerkTreeNode*)((void**)this)[0x23], (Struct_140446550*)&visitor);
        unsigned int count = visitor.size;
        for (unsigned int i = 0; i < count; ++i) {
            void* elem = visitor.data[i];
            if (elem) {
                ((PolymorphicObject*)elem)->DeletingDtor(1);
                count = visitor.size;
            }
        }
        ((void**)this)[0x23] = nullptr;
    }

    BSFixedString_Release((clib::BSFixedString*)((void**)this + 0xB));
    ((TESTexture*)((void**)this + 8))->Destruct();
    ((void**)this)[6] = vtbl_1417df548;
    ((void**)this)[4] = vtbl_1417e1430;
    BSFixedString_Release((clib::BSFixedString*)((void**)this + 5));
    ((void**)this)[4] = vtbl_1417df548;
    return this->TESForm::Destruct();
}

// sub_140445b30  name: ActorValueInfo::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// Tears down the object at this+0x118 and its pointer array, then runs the tail cleanup sub_140446b20.
long long ActorValueInfo::ClearData_140445b30() {
    SKD_FN(140445b30);
    struct alignas(8) v6_frame {  // frame_fix: retail frame object v6 (v6,v7,v8,v9), class 14
        char scatterTable[8];           // 00
        char tailArg[40];               // 08
        void* entryArray[2];            // 30
        unsigned int counts[6];         // 40
    } v6_ff;
    typedef char v6_ff_t[8];
    v6_ff_t& scatterTable = v6_ff.scatterTable;  // src: GUESS (medium) BSTScatterTable passed to Init
    typedef char v7_ff_t[40];
    v7_ff_t& tailArg = v6_ff.tailArg;  // src: GUESS (low) argument for tail cleanup
    typedef void* v8_ff_t[2];
    v8_ff_t& entryArray = v6_ff.entryArray;  // src: GUESS (medium) pointer array freed by FreeBuffer
    typedef unsigned int v9_ff_t[6];
    v9_ff_t& counts = v6_ff.counts;  // src: GUESS (low) counts[0] is the entry count
    if (this->perkTree) {
        BSTScrapHashMap_BGSSkillPerkTreeNode_bool_ctor((clib::BSTScatterTable*)scatterTable);
        BSTArrayHeapAllocator_ctor((char*)entryArray);
        BSTArrayBase_ctor((char*)counts);
        BGSSkillPerkTreeNode_ForEachNode_CollectPerkTreeNodesFunctor(this->perkTree, (Struct_140446550*)scatterTable);
        unsigned long long idx = 0;  // src: GUESS (medium) loop index over entryArray
        unsigned int count = counts[0];  // src: GUESS (medium) loop bound from counts[0]
        for (; (unsigned int)idx < count; idx = (unsigned int)(idx + 1)) {
            char* o = ((char**)entryArray[0])[idx];
            if (o) {
                ((PolymorphicObject*)o)->DeletingDtor(1);
                count = counts[0];
            }
        }
        this->perkTree = nullptr;
        if (entryArray[0]) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)entryArray);
            counts[0] = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        {
            ArrCleanup g;
        }
        return ActorValueInfo_FreeEntryArray(tailArg);
    }
    return 0;
}

// sub_140445ca0  name: ActorValueInfo::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140445ca0: if flags bit 3 clear and field +0x118 non-null, run the 0x118 update sequence, then call sub_1401e60b0(self, 1).
unsigned int ActorValueInfo::InitItemImpl_140445ca0() {
    SKD_FN(140445ca0);
    unsigned int flagsShifted = this->formFlags >> 3;  // src: GUESS (low)
    if ((this->formFlags & 8) == 0) {
        BGSSkillPerkTreeNode* perkTree = this->perkTree;
        if (perkTree) {
            // back-link the perk tree node to this skill
            perkTree->associatedSkill = this;
            struct alignas(8) {
                unsigned char v8[0x8];
                unsigned char v9[0x30];
            } v8_ff;  // frame_fix: retail frame object visitorBuffer (visitorBuffer,visitorTail), class 14
            typedef char v8_ff_t[8];
            v8_ff_t& visitorBuffer = *reinterpret_cast<v8_ff_t*>(v8_ff.v8);
            typedef char v9_ff_t[40];
            v9_ff_t& visitorTail = *reinterpret_cast<v9_ff_t*>(v8_ff.v9);
            struct alignas(8) v4_frame {  // frame_fix: retail frame object nodeBuffer (nodeBuffer,nodeTail,nodeFirst,nodeSecond), class 14
                char v4[8];             // 00
                char v5[40];            // 08
                int v6;                 // 30
                int v7;                 // 34
            } v4_ff;
            typedef char v4_ff_t[8];
            v4_ff_t& nodeBuffer = v4_ff.v4;
            typedef char v5_ff_t[40];
            v5_ff_t& nodeTail = v4_ff.v5;
            typedef int v6_ff_t;
            v6_ff_t& nodeFirst = v4_ff.v6;
            typedef int v7_ff_t;
            v7_ff_t& nodeSecond = v4_ff.v7;
            BSTScrapHashMap_BGSSkillPerkTreeNode_bool_ctor((clib::BSTScatterTable*)visitorBuffer);
            ((Struct_140445ca0_v8_ff*)&v8_ff)->actorValueInfo = this;  // the visitor's skill form (retail [rsp+0x90] = visitorBuffer+0x30)
            this->perkTree->TraverseTree((Struct_1404466b0*)visitorBuffer);
            BSTScrapHashMap_BGSSkillPerkTreeNode_bool_ctor((clib::BSTScatterTable*)nodeBuffer);
            nodeFirst = 0xFFFF;
            nodeSecond = 0xFFFF;
            this->perkTree->VisitNodeRecursive((Struct_140446460*)nodeBuffer);
            this->perkTreeWidth = nodeSecond;
            ActorValueInfo_FreeEntryArray(nodeTail);
            ActorValueInfo_FreeEntryArray(visitorTail);
        }
        return TESForm_SetInitialized((char*)this, (char*)1);
    }
    return flagsShifted;  // src: GUESS (low)
}

// sub_140445d60  name: ActorValueInfo::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140445d60 -- subrecord loader of a record type 0x5F form (a1 = form, a2 = load buffer): base loaders,
// then per subrecord: EDID, VMAD, OBND, FULL, DESC, ICON, ANAM (string -> BSFixedString at +0x58, then the
// AVSK handling), AVSK (4 floats -> *(a1+0x108)), CNAM (dword at +0x124) and PNAM (child object, 0x68 bytes,
// loaded and collected in a scrap array). Afterwards the first child is stored at +0x118 and every child is
// post-processed with sub_140645710.
bool ActorValueInfo::Load(TESFile* mod) {
    SKD_FN(140445d60);
    if ((unsigned char)mod->GetTESForm() != 0x5F)
        return 0;
    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, 0);
    ScrapArr list;
    unsigned t = mod->GetCurrentSubRecordType();
    while (t) {
        bool avsk = false;
        switch (t) {
        case 0x4C4C5546:  // FULL
            TESFullName_LoadFullNameChunk(this ? (char*)&static_cast<TESFullName&>(*this) : 0, mod);
            break;
        case 0x43534544:  // DESC
            ::TESDescription_LoadDescriptionData(this ? (char*)&static_cast<TESDescription&>(*this) : 0, mod);
            break;
        case 0x44414D56:  // VMAD
            this->LoadVMData(mod);
            break;
        case 0x44494445: {  // EDID
            unsigned* p = &core1_tlsAllocTag;
            unsigned saved = *p;
            *p = 0x65;
            unsigned long long buf;
            MemoryManager_AutoScrapBuffer_ctor(&buf, mod->actualChunkSize, 8);
            mod->ReadData((void*)buf, 0x200);
            this->SetFormEditorID((const char*)buf);
            MemoryManager_AutoScrapBuffer_dtor(&buf);
            *p = saved;
            break;
        }
        case 0x444E424F:  // OBND
            this->LoadObjectBound(mod);
            break;
        case 0x4B535641:  // AVSK
            avsk = true;
            break;
        case 0x4D414E41: {  // ANAM
            unsigned n = mod->actualChunkSize;
            const char* s;
            if (n) {
                char* buf = (char*)_alloca(((unsigned long long)n + 0xF) & ~0xFull);
                TESFile_GetChunkData((char*)mod, buf);
                s = buf;
            } else {
                s = str_Empty_19;
            }
            BSFixedString_write((unsigned long long*)&this->abbreviation, s);
            avsk = true;
            break;
        }
        case 0x4D414E43: {  // CNAM
            unsigned v;
            mod->ReadData(&v, 4);
            if (*(char*)&mod->isBigEndian) v = _byteswap_ulong(v);
            this->unk124 = v;
            break;
        }
        case 0x4D414E50: {  // PNAM
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            BGSSkillPerkTreeNode* o = (BGSSkillPerkTreeNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, false);
            BGSSkillPerkTreeNode* child = o ? o->Construct(0, this) : 0;  // src: GUESS (medium)
            if (child->Load(mod)) {
                unsigned i;
                {
                    ScrapFunctor f(&list);
                    i = BSTArrayBase_AddUninitialized(&list.size, &f, list.cap, 8);
                }
                if (i != 0xFFFFFFFFu)
                    list.data[i] = (char*)child;
            } else if (child) {
                ((PolymorphicObject*)child)->DeletingDtor(1);
            }
            break;
        }
        case 0x4E4F4349:  // ICON
            TESTexture_LoadTextureChunk(this ? (char*)&static_cast<TESIcon&>(*this) : 0, mod);
            break;
        default:
            break;
        }
        if (avsk && this->skill && mod->actualChunkSize) {
            unsigned v[4];
            memcpy(v, kVec4_1_0_1_20, 16);
            mod->ReadData(v, 0x10);
            if (*(char*)&mod->isBigEndian) {
                v[0] = _byteswap_ulong(v[0]);
                v[1] = _byteswap_ulong(v[1]);
                v[2] = _byteswap_ulong(v[2]);
                v[3] = _byteswap_ulong(v[3]);
            }
            float* dst = (float*)this->skill;  // AVSK: 4 floats at skill
            dst[0] = *(float*)&v[0];
            dst[1] = *(float*)&v[1];
            dst[2] = *(float*)&v[2];
            dst[3] = *(float*)&v[3];
        }
        if (!mod->NextChunk())
            break;
        t = mod->GetCurrentSubRecordType();
    }
    if (list.size)
        *(char**)&this->perkTree = list.data[0];
    for (unsigned i = 0; i < list.size; i++)
        BGSSkillPerkTreeNode_LinkChildren(list.data[i], (char*)&list);
    return 1;
}

namespace {
// ActorValueInfo as its destructor sees it: the members that have destructors of their own
struct FormDtor_140446cb0 {
    void* vtbl;
    char unk08[0x18];
    ~FormDtor_140446cb0() { TESForm_dtor_e3350((TESForm*)this); }
};
struct ComponentDtor_140446cb0 {
    void* vtbl;
    ~ComponentDtor_140446cb0() { vtbl = BaseFormComponent_vftable; }
};
struct StringDtor_140446cb0 {
    void* p;
    ~StringDtor_140446cb0() { BSFixedString_Release((clib::BSFixedString*)this); }
};
struct FullNameDtor_140446cb0 : ComponentDtor_140446cb0 {
    StringDtor_140446cb0 name;
    ~FullNameDtor_140446cb0() { vtbl = TESFullName_vftable; }
};
struct DescriptionDtor_140446cb0 : ComponentDtor_140446cb0 {
    void* unk08;
};
struct IconDtor_140446cb0 {
    char unk00[0x10];
    ~IconDtor_140446cb0() { ((TESTexture*)this)->Destruct(); }
};
struct ActorValueInfoDtor_140446cb0 {
    FormDtor_140446cb0 form;          // 00
    FullNameDtor_140446cb0 fullName;  // 20
    DescriptionDtor_140446cb0 desc;   // 30
    IconDtor_140446cb0 icon;          // 40
    char unk50[8];                    // 50
    StringDtor_140446cb0 abbreviation;  // 58

    __forceinline ~ActorValueInfoDtor_140446cb0() {
        ActorValueInfo* info = (ActorValueInfo*)this;
        form.vtbl = ActorValueInfo_vftable;
        fullName.vtbl = ActorValueInfo_vftable_TESFullName;
        desc.vtbl = ActorValueInfo_vftable_TESDescription;
        *(void**)&icon = ActorValueInfo_vftable_TESIcon;

        if (info->skill) {
            operator_delete_sized(info->skill, 0x10);
            info->skill = 0;
        }
        if (info->perkTree) {
            CollectorVisitor visitor;
            BGSSkillPerkTreeNode_ForEachNode_CollectPerkTreeNodesFunctor(info->perkTree, (Struct_140446550*)&visitor);  // ActorValueInfo::WalkDependencyGraph
            for (unsigned int i = 0; i < visitor.size; ++i) {
                PolymorphicObject* entry = (PolymorphicObject*)visitor.data[i];
                if (entry)
                    entry->DeletingDtor(1);
            }
            info->perkTree = 0;
        }
    }
};
}

// sub_140446cb0  name: ActorValueInfo::~ActorValueInfo  // src: COMMONLIB (vtable slot 0x0: ~ActorValueInfo() override)
// sub_140446cb0: deleting destructor for an ActorValueInfo-derived object (frees member arrays, optionally frees self size 0x128)
// body: MUDCRAB (unmapped/support/ActorValueInfo_446cb0.cpp)
ActorValueInfo* ActorValueInfo::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140446cb0);
    ((ActorValueInfoDtor_140446cb0*)this)->~ActorValueInfoDtor_140446cb0();
    if (flags & 1) {
        operator_delete_sized(this, 0x128);
    }
    return this;
}

// sub_1404463e0  name: ActorValueInfo::GetOrCreateSkillPerkTreeNode  // src: GUESS (confidence: medium) (lazily allocates 0x68-byte node at self+0x118, then calls BGSSkillPerkTreeNode constructor)
void ActorValueInfo::GetOrCreateSkillPerkTreeNode() {
    SKD_FN(1404463e0);
    try {
        if (this->perkTree == nullptr) {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            BGSSkillPerkTreeNode* node = (BGSSkillPerkTreeNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, false);  // src: GUESS (medium)
            if (node)
                node = node->Construct(0, this);
            this->perkTree = node;
        }
    } catch (...) {
        throw;
    }
}

// sub_1404434d0  name: ActorValueInfo::HasImplicitBaseValue  // src: FO4_PDB (?HasImplicitBaseValue@ActorValueInfo@@QEBA_NAEAM@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.7, 3.5 above the next one)
// sub_1404434d0: reads entry flags at +0x60 from table DAT_14219dec8 and writes 0.0f / 1.0f / 100.0f to *out.
namespace {
__forceinline bool HasFlagBit(unsigned int flags, unsigned int bit) { return (flags >> bit) & 1; }
}

// body: MUDCRAB (unmapped/support/FreeFunction_4434d0.cpp)
bool ActorValueInfo::HasImplicitBaseValue(float* outValue /* src: GUESS (medium) */) {
    SKD_FN(1404434d0);
    int entryIndex /* src: GUESS (medium) */ = (int)this;
    if (entryIndex == -1)
        return false;

    bool found = false;  // src: GUESS (low)
    *outValue = 0.0f;
    Entry* entry = ((Entry**)((Struct_1404434d0_g_ActorValueList_ctor_pTable_h*)g_ActorValueList_ctor_pTable)->actorValueInfos)[entryIndex];  // src: GUESS (medium)
    const unsigned int flags = *(unsigned int*)&entry->pad[0x60];
    if (HasFlagBit(flags, 15)) {
        found = true;
    } else if (HasFlagBit(flags, 16)) {
        *outValue = 1.0f;
        found = true;
    } else if (HasFlagBit(flags, 17)) {
        *outValue = 100.0f;
        found = true;
    }
    return found;  // src: GUESS (low)
}

// sub_140445c30  name: ActorValueInfo::SetEnumerated  // src: LE_MAP (?SetEnumerated@ActorValueInfo@@QAAXHZZ, best candidate within its source file (tools: small pool), confidence: low: score 7.7, 5.5 above the next one)
// Store up to 10 pointer-sized varargs into the object's fixed array (+0xB8), count at +0xB0
// (count = min(n, 10)).
void ActorValueInfo::SetEnumerated(int n /* src: GUESS (medium) */, ...) {
    SKD_FN(140445c30);
    va_list ap;  // src: GUESS (high)
    va_start(ap, n);
    *(int*)&this->enumValueCount = n < 10 ? n : 10;
    void** dst = (void**)this->enumValues;  // src: GUESS (medium)
    for (int i = 0; i < *(int*)&this->enumValueCount; ++i)  // src: GUESS (high)
        dst[i] = va_arg(ap, void*);
    va_end(ap);
}
