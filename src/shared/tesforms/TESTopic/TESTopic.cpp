// TESTopic: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESTopic.h
#include "types/MemoryManager.h"
#include "types/Struct_1403ed7e0.h"
#include "types/TESForm.h"
#include "types/TESTopic.h"
#include <windows.h>
#include "types/TESFile.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "types/_enums.h"
#include "types/TESTopicInfo.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_1403ed990_g_pszCustom_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1403ed990_g_pszCustom_el {
    unsigned char _pad_0[0x8];
    unsigned char topicType;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x3];
    unsigned int subtypeCode;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x18];        // 10
};
}

namespace {
// Struct_1403ee420_DAT_14209ce68_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403ee420_DAT_14209ce68_el {
    char* subtypeInfo;                        // 00  src: GUESS (low)
    unsigned char _pad_8[0x20];         // 08
};
}

// Opaque_1403ed990_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403ed990_p;

namespace {
// Struct_1403ee3d0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ee3d0_rec {
    unsigned char _pad_0[0x8];
    void* name;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1403ee3d0_rec) == 0x10, "Struct_1403ee3d0_rec layout");
}

namespace {
// Struct_1403f0100_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f0100_slot {
    void* topicInfo;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f0100_slot) == 0x8, "Struct_1403f0100_slot layout");
}

// Opaque_1403ed880_childArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403ed880_childArray;

namespace {
// Struct_1403eddf0_topicInfoPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of TESTopicInfo at the same offsets
struct Struct_1403eddf0_topicInfoPtr {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    long long parentTopic;  // 20
};
static_assert(sizeof(Struct_1403eddf0_topicInfoPtr) == 0x28, "Struct_1403eddf0_topicInfoPtr layout");
}
extern "C" long long* TESForm_ctor(long long* self);  // 1401e3020
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" char DAT_1417e1430[];
extern "C" char DAT_141862fe0[];
extern "C" char DAT_1418631c0[];
extern "C" char DAT_1417df548[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void TESForm_ClearData(void* self) throw(...);  // 1401e36b0
struct BSStringPool__Entry;
extern "C" void TESTopicInfo_SetInfoIndex(char* obj /* src: GUESS (low) */, unsigned short flags /* src: GUESS (low) */) throw(...);  // 1403f2620
extern "C" void BSFixedString_Release(clib::BSFixedString* str) throw(...);  // 140eb1100
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESFullName_LoadFullNameChunk(char* self, TESFile* rec);  // 1401e83d0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" char DAT_14209ce50[];
extern "C" void* DAT_1431e0a00;
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned size, unsigned align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct PtrElem {
    void* p;
    static void* operator new[](size_t n) {
        return MemoryManager_Allocate_0ba30(n);
    }
};

}
extern "C" void* TESQuest_AddTopic(char* a, TESTopic* b);  // 1403daa10
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void sub_1403f2e60(char* info /* src: GUESS (medium) */);
extern "C" int BGSLocalizedString_QLength(void* p);  // 14020d280
extern "C" char DAT_14209ce68[];
extern "C" char* SkipIDTagPrefix(char** p);  // 14020d100
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
namespace {
struct HandleGuard {
    char* v;  // src: GUESS (low) (string handle data pointer)
    ~HandleGuard() { BSFixedString_Release((clib::BSFixedString*)&v); }
};
}
struct IAllocatorFunctor;
struct ScrapArray;
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
namespace {
struct Arena {
    unsigned long long lo;
    void* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};
struct Fn {
    void* vt;
    void* ctx;
};
struct ScrapGuard {
    char* p;
    ScrapGuard(char* a) : p(a) { BSTArrayBase_ctor(a); }
    ~ScrapGuard() { BSTArrayBase_dtor_e0ca0(p); }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c

// sub_1403ed7e0  name: TESTopic::TESTopic  // src: EXE (RTTI TESTopic; constructor stores vtbl_141862fe0)
// TESTopic::TESTopic(this, flag) -- base ctor, sub-object init, vtable and field setup
TESTopic* TESTopic::Construct(char type /* name src: FO4_PDB */) {
    SKD_FN(1403ed7e0);
    Struct_1403ed7e0* self /* src: GUESS (high) */ = (Struct_1403ed7e0*)this;
    TESTopic* base = (TESTopic*)self;  // src: GUESS (high) byte view of this for field offsets
    try {
        TESForm_ctor((long long*)self);
        self->unk20 = TESFullName_vftable;
        BGSLocalizedString_ctor(&base->fullName);
    } catch (...) {
        throw;
    }
    *(void**)base = TESTopic_vftable;
    self->unk20 = TESTopic_vftable_TESFullName;
    self->ownerBranch = 0;
    self->ownerQuest = 0;
    self->topicInfos = 0;
    self->unk50 = 0;
    self->formEditorID = 0;
    self->data = 0;
    self->priorityAndJournalIndex = 0x32000000u;
    base->data.type = type;
    self->formType = 0x4B;
    return (TESTopic*)self;
}

// sub_1403ed880  name: TESTopic::~TESTopic  // src: LE_MAP (??1TESTopic@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403ed880: TESTopic teardown (vtable reset, release child array, base dtor tail-call)
void TESTopic::Destruct() {
    SKD_FN(1403ed880);
    unsigned index;  // src: GUESS (high)
    *(void**)this = TESTopic_vftable;
    *(void**)&static_cast<TESFullName&>(*this) = TESTopic_vftable_TESFullName;
    for (index = 0; index < this->numTopicInfos; index = index + 1) {
        // release each non-null child entry before freeing the array
        TESTopicInfo* child = this->topicInfos[index];  // src: GUESS (medium)
        if (child) {
            TESTopicInfo_SetInfoIndex((char*)child, 0xffff);
            (*(const TESTopicInfo_vtbl**)child)->__vecDelDtor(child, 1);
        }
    }
    Opaque_1403ed880_childArray* childArray = (Opaque_1403ed880_childArray*)this->topicInfos;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(childArray, false);
    this->topicInfos = nullptr;
    this->numTopicInfos = 0;
    TESForm_ClearData(this);
    BSFixedString_Release(&this->formEditorID);  // retail +0xc0 lea rcx, [rdi+0x58]
    *(void**)&static_cast<TESFullName&>(*this) = TESFullName_vftable;
    BSFixedString_Release(&this->fullName);
    *(void**)&static_cast<TESFullName&>(*this) = BaseFormComponent_vftable;
    return ((void)this->TESForm::Destruct());
}

// sub_1403ed990  name: TESTopic::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_1403ed990: TESKey::Load (form type 0x4B)
bool TESTopic::Load(TESFile* mod /* src: GUESS (high) */) {
    SKD_FN(1403ed990);
    if ((unsigned char)mod->GetTESForm() != 0x4B)
        return false;

    if (!this->firstFileOffset)
        this->firstFileOffset = mod->fileOffset;

    TESForm_LoadForm((char*)this, (char*)mod);

    for (unsigned chunk /* src: GUESS (high) */ = mod->GetCurrentSubRecordType(); chunk; chunk = mod->GetCurrentSubRecordType()) {
        switch (chunk) {
        case 0x44494445: {  // 'EDID'
            TagScope tag(0x65);  // src: GUESS (medium)
            ScrapBuf buf(mod->actualChunkSize, 8);  // src: GUESS (medium)
            Opaque_1403ed990_p* p = (Opaque_1403ed990_p*)buf.ptr;  // src: GUESS (medium)
            mod->ReadData(p, 0x200u);
            this->SetFormEditorID((const char*)p);
            break;
        }
        case 0x44414D56:  // 'VMAD'
            this->LoadVMData(mod);
            break;
        case 0x444E424F:  // 'OBND'
            this->LoadObjectBound(mod);
            break;
        case 0x4C4C5546:  // 'FULL'
            TESFullName_LoadFullNameChunk((char*)&static_cast<TESFullName&>(*this), mod);
            break;
        case 0x41544144:  // 'DATA'
            mod->ReadData(&this->data, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                this->data.subtype = _rotr16(this->data.subtype, 8);
            break;
        // retail +0x250 sub ecx,0x4d414e42 (BNAM); +0x25c sub ecx,0xe (PNAM); +0x265 sub ecx,1 (QNAM); +0x26e sub ecx,2
        // (SNAM); +0x273 cmp ecx,0xb02fb05 -> 0x58444958 'XIDX', falls into +0x27f (and / or dword [r15+0x34]).
        // Was 0x534D5449 'ITMS'.
        case 0x58444958: {  // 'XIDX'
            unsigned int val;  // src: GUESS (medium)
            mod->ReadData(&val, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                val = _byteswap_ulong(val);
            this->priorityAndJournalIndex &= 0xFF000000u;
            this->priorityAndJournalIndex |= (unsigned short)val;
            break;
        }
        case 0x4D414E50: {  // 'PNAM'
            float f = 0.0f;  // src: GUESS (medium)
            mod->ReadData(&f, 4u);
            if (*(unsigned char*)&mod->isBigEndian) {
                unsigned int u = _byteswap_ulong(*(unsigned int*)&f);  // src: GUESS (medium)
                f = *(float*)&u;
            }
            unsigned int v = 0;  // src: GUESS (medium)
            if (f > 100.0f) {
                v = 0xFFu;
            } else if (f >= 1.0f) {
                v = (unsigned int)(long long)f;
            }
            this->priorityAndJournalIndex &= 0xFFFFFFu;
            this->priorityAndJournalIndex |= v << 24;
            break;
        }
        case 0x4D414E42: {  // 'BNAM'
            unsigned int val;  // src: GUESS (medium)
            mod->ReadData(&val, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                val = _byteswap_ulong(val);
            *(unsigned long long*)&this->ownerBranch = val;
            break;
        }
        case 0x4D414E51: {  // 'QNAM'
            unsigned int val;  // src: GUESS (medium)
            mod->ReadData(&val, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                val = _byteswap_ulong(val);
            *(unsigned long long*)&this->ownerQuest = val;
            break;
        }
        case 0x4D414E53: {  // 'SNAM'
            unsigned int val = 0;  // src: GUESS (medium)
            mod->ReadData(&val, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                val = _byteswap_ulong(val);
            unsigned int found = 0x67;  // src: GUESS (medium)
            unsigned int idx = 0;  // src: GUESS (medium)
            do {
                if (idx >= 0x67)
                    break;
                if (ARRAY_ELEMENT(Struct_1403ed990_g_pszCustom_el, g_pszCustom, idx)->subtypeCode == val)
                    found = idx;
                ++idx;
            } while (found == 0x67);
            this->data.subtype = found;
            this->data.type = ARRAY_ELEMENT(Struct_1403ed990_g_pszCustom_el, g_pszCustom, (unsigned short)found)->topicType;
            break;
        }
        case 0x43464954: {  // 'TIFC'
            if (!this->numTopicInfos) {
                volatile unsigned int count = 0;  // src: GUESS (medium)
                mod->ReadData((void*)&count, 4u);
                if (*(unsigned char*)&mod->isBigEndian)
                    count = _byteswap_ulong(count);
                unsigned int n = count;  // src: GUESS (medium)
                if (n) {
                    *(void**)&this->topicInfos = new PtrElem[n];
                    unsigned int i = 0;  // src: GUESS (medium)
                    for (n = count; i < n; n = count) {
                        ((void**)this->topicInfos)[i] = nullptr;
                        ++i;
                    }
                }
                this->numTopicInfos = n;
            }
            break;
        }
        default:
            break;
        }
        if (!mod->NextChunk())
            break;
    }

    TESForm_SetInitialized((char*)this, nullptr);
    TESTopic_pLastTopic = this;
    return true;
}

// sub_1403eddf0  name: TESTopic::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_1403eddf0: flag-gated post-load fixup over child array at +0x48 and slots +0x38/+0x40
long long TESTopic::InitItemImpl_1403eddf0() {
    SKD_FN(1403eddf0);
    long long ret = this->formFlags >> 3;  // src: GUESS (medium) return value starts as flags >> 3
    if ((this->formFlags & 8) == 0) {
        TESForm_SetInitialized((char*)this, (char*)1);
        this->Compact();
        unsigned short infoIdx = 0;  // src: GUESS (medium) index into topicInfos
        for (unsigned short i = 0; (unsigned)i < this->numTopicInfos; ++i) {  // src: GUESS (medium) loop index over topicInfos
            long long topicInfo = ((long long*)this->topicInfos)[(long long)i];  // src: GUESS (medium) entry of topicInfos
            if (topicInfo)
                TESTopicInfo_SetInfoIndex((char*)topicInfo, i);
        }
        if (this->ownerBranch) {
            unsigned branchFormID = (long long)this->ownerBranch;  // src: GUESS (medium) form ID of owner branch
            TESFile* branchCtx = TESForm_GetFile(this, -1);  // src: GUESS (low) lookup context
            TESForm_AddCompileIndex(&branchFormID, branchCtx);
            TESForm* branchForm = TESForm_GetFormByNumericID(branchFormID);  // src: GUESS (medium) resolved owner branch form
            if (branchForm && branchForm->formType == FormType::kDialogueBranch)
                *(char**)&this->ownerBranch = (char*)branchForm;
            else
                this->ownerBranch = nullptr;
        }
        ret = (long long)this->ownerQuest;
        if (ret) {
            unsigned questFormID = (long long)this->ownerQuest;  // src: GUESS (medium) form ID of owner quest
            TESFile* questCtx = TESForm_GetFile(this, -1);  // src: GUESS (low) lookup context
            TESForm_AddCompileIndex(&questFormID, questCtx);
            ret = (long long)TESForm_GetFormByNumericID(questFormID);  // src: GUESS (low)
            if (!ret || ((TESForm*)ret)->formType != 0x4D)
                ret = 0;
            *(long long*)&this->ownerQuest = ret;
            if (ret)
                ret = (long long)TESQuest_AddTopic((char*)ret, this);  // src: GUESS (low)
        }
        if (this->numTopicInfos) {
            do {
                Struct_1403eddf0_topicInfoPtr* topicInfoPtr = (Struct_1403eddf0_topicInfoPtr*)((long long**)this->topicInfos)[(long long)infoIdx];  // src: GUESS (medium) current topic info
                if (topicInfoPtr) {
                    char* vtblPtr = (char*)topicInfoPtr->unk00;  // src: GUESS (medium) vtable of topic info
                    topicInfoPtr->parentTopic = (long long)this;
                    ((TESForm*)topicInfoPtr)->InitItemImpl();
                    TESTopicInfo_SetInfoIndex((char*)topicInfoPtr, infoIdx);
                }
                ret = ++infoIdx;
            } while ((unsigned)infoIdx < this->numTopicInfos);
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_1403ee170  name: TESTopic::ClearTopicInfos  // src: GUESS (confidence: medium) (clears topicInfos array and zeroes count)
// Clears self's topicInfos pointer array: destroys each non-null element via vtable slot 0, releases the array through the mm allocator, and zeroes the pointer and count.
void TESTopic::ClearTopicInfos() {
    SKD_FN(1403ee170);
    TESTopicInfo** infos = this->topicInfos;  // src: GUESS (medium)
    if (infos && this->data.subtype != 0x5a) {
        unsigned int idx = 0;  // src: GUESS (medium)
        if (this->numTopicInfos) {
            TESTopicInfo** savedInfos = infos;  // src: GUESS (low)
            do {
                TESTopicInfo* info = infos[idx];  // src: GUESS (medium)
                if (info) {
                    ((void (*)(void*, int))(*(const TESTopicInfo_vtbl**)(info))->__vecDelDtor)(info, 1);
                    infos = this->topicInfos;
                    savedInfos = infos;
                }
                idx = idx + 1;
            } while (idx < this->numTopicInfos);
            infos = savedInfos;
        }
        // Initialise the allocator's one-time state before releasing the array.
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(infos, 0);
        this->topicInfos = nullptr;
        this->numTopicInfos = 0;
    }
}

// sub_1403ee370  name: TESTopic::ClearSaidOnceInfos  // src: FO4_PDB (TESTopic::ClearSaidOnceInfos, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.820), agrees with candidate rank 1)
// sub_1403ee370: iterate array at +0x48 (count +0x50); for live entries with flags (+0x3c bit 2) and +0x3a set, call sub_1403f2e60; returns last byte value.
char TESTopic::ClearSaidOnceInfos() {
    SKD_FN(1403ee370);
    unsigned int index;  // src: GUESS (medium)
    unsigned char lastFlags = 0;  // src: GUESS (low)
    for (index = 0; index < this->numTopicInfos; index++) {
        TESTopicInfo* info = this->topicInfos[index];  // src: GUESS (medium)
        if (info) {
            // flags byte at +0x3c; bit 2 marks the entry as live
            lastFlags = *(unsigned char*)&info->data.flags >> 2;
            if (*(unsigned char*)&info->data.flags & 4) {
                if (*(char*)&info->saidOnce)
                    sub_1403f2e60((char*)info);
            }
        }
    }
    return lastFlags;
}

// sub_1403ee3d0  name: TESTopic::GetFullNameLength  // src: COMMONLIB (vtable slot 0x4: std::uint32_t GetFullNameLength() const override)
long long TESTopic::GetFullNameLength_1403ee3d0() {
    SKD_FN(1403ee3d0);
    TESTopic* self = (TESTopic*)((char*)this - 0x20);  // `this` is the TESFullName part
    // `this` is the TESFullName sub-object at +0x20 (retail: TESTopic's vtable for TESFullName, slot 0x4); the object is `outer`
    TESTopic* outer = reinterpret_cast<TESTopic*>(reinterpret_cast<char*>(this) - 0x20);
    s64 len = BGSLocalizedString_QLength((clib::TESFileContainer*)&self->fullName);  // src: GUESS (medium)  // GetDisplayNameLength [retyped len -> s64: GUESS (confidence: low), read off the code]
    if (!(int)len) {
        unsigned short nameIdx = outer->data.subtype;  // src: GUESS (medium)  // 0x12 not in header; raw access
        Struct_1403ee3d0_rec* rec = (Struct_1403ee3d0_rec*)*(char**)(g_TESTopic_data + (long long)nameIdx * 40);  // src: GUESS (low)
        const char* name = (const char*)rec->name;  // src: GUESS (medium)
        len = -1;
        do
            ++len;
        while (name[len]);
    }
    return len;  // src: GUESS (low)
}

// sub_1403ee420  name: TESTopic::GetFullName  // src: COMMONLIB (vtable slot 0x5: [[nodiscard]] const char* GetFullName() const override)
char* TESTopic::GetFullName_1403ee420() {
    SKD_FN(1403ee420);
    TESTopic* self = (TESTopic*)((char*)this - 0x20);  // `this` is the TESFullName part
    // `this` is the TESFullName sub-object at +0x20 (retail: TESTopic's vtable for TESFullName, slot 0x5); the object is `outer`
    TESTopic* outer = reinterpret_cast<TESTopic*>(reinterpret_cast<char*>(this) - 0x20);
    // Prefer the name parsed from the source file; fall back to the static table entry.
    if (SkipIDTagPrefix((char**)(clib::TESFileContainer*)&self->fullName) && *SkipIDTagPrefix((char**)(clib::TESFileContainer*)&self->fullName))
        return SkipIDTagPrefix((char**)(clib::TESFileContainer*)&self->fullName);
    unsigned short idx = outer->data.subtype;  // src: GUESS (low)
    Struct_1403ee3d0_rec* entry = (Struct_1403ee3d0_rec*)((Struct_1403ee420_DAT_14209ce68_el*)g_TESTopic_data)[(size_t)idx].subtypeInfo;  // src: GUESS (low)
    return (char*)entry->name;
}

// sub_1403efd20  name: TESTopic::SetFormEditorID  // src: COMMONLIB (vtable slot 0x33: bool SetFormEditorID(const char* a_str) override)
// sub_1403efd20: construct a handle from str, compare it with *(self+0x58), assign it into that slot, release the handle, return the compare result.
unsigned int TESTopic::SetFormEditorID_1403efd20(const char* str) {
    SKD_FN(1403efd20);
    HandleGuard handle;  // src: GUESS (low) (scoped handle released by destructor)
    BSFixedString_ctor_b0f90(&handle.v, str);
    bool same = this->formEditorID.data == handle.v;  // src: GUESS (medium) (compare result returned to caller)
    BSFixedString_assign_b11e0((char**)&this->formEditorID, &handle.v);  // formEditorID is at 0x58
    return (unsigned int)(bool)(same);
}

// sub_1403f0100  name: TESTopic::Compact  // src: FO4_PDB (?Compact@TESTopic@@AEAAX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 13.4, gap 7.3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403f0100: copy non-null entries of a1's pointer array into a scrap-array temp, then compact back into a fresh heap array.
void TESTopic::Compact() {
    SKD_FN(1403f0100);
    Arena L;  // src: GUESS (medium) (scrap-array temp)
    L.lo = 0;
    L.data = 0;
    L.cap = 0;
    L.size = 0;
    unsigned infoCount = this->numTopicInfos;  // src: GUESS (medium)
    ScrapGuard g((char*)&L.size);  // src: GUESS (medium) (RAII guard over scrap array)
    Fn firstFunctor;  // src: GUESS (medium) (functor for first pass)
    firstFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    firstFunctor.ctx = &L;
    BSTArrayBase_InitialReserve(&L.size, (void***)&firstFunctor, infoCount, 8);
    firstFunctor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    unsigned i = 0;  // src: GUESS (high) (loop index)
    unsigned curCount = this->numTopicInfos;  // src: GUESS (low)
    if (curCount) {
        do {
            Struct_1403f0100_slot* slot = &((Struct_1403f0100_slot*)this->topicInfos)[(unsigned long long)i];  // src: GUESS (medium)
            if (slot->topicInfo) {
                Fn secondFunctor;  // src: GUESS (medium) (functor for append)
                secondFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                secondFunctor.ctx = &L;
                unsigned idx = BSTArrayBase_AddUninitialized(&L.size, (IAllocatorFunctor*)&secondFunctor, L.cap, 8);  // src: GUESS (medium)
                secondFunctor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                if (idx != 0xFFFFFFFFu)
                    ((void**)L.data)[idx] = slot->topicInfo;
            }
            i = i + 1;
            curCount = this->numTopicInfos;
        } while (i < curCount);
    }
    if (L.size != curCount) {
        TESTopicInfo** oldArray = this->topicInfos;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldArray, 0);
        Opaque_1403ed880_childArray* newArray = 0;  // src: GUESS (medium)
        unsigned newCount = L.size;  // src: GUESS (medium)
        if (newCount) {
            u64 allocSize = (unsigned long long)newCount * 8ULL;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            newArray = (Opaque_1403ed880_childArray*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);
            unsigned j = 0;  // src: GUESS (high) (loop index)
            while (j < L.size) {
                ((void**)newArray)[j] = ((void**)L.data)[j];
                j = j + 1;
            }
        }
        this->topicInfos = (TESTopicInfo**)newArray;
        this->numTopicInfos = L.size;
    }
    if (L.data) {
        BSScrapArrayAllocator_Deallocate((ScrapArray*)&L);
        L.size = 0;
    }
}

namespace {
// releases the topic's form editor id when its scope ends
struct FormEditorIdRelease_1403f0910 {
    clib::BSFixedString* str;
    explicit FormEditorIdRelease_1403f0910(clib::BSFixedString* a_str) : str(a_str) {}
    ~FormEditorIdRelease_1403f0910() { BSFixedString_Release(str); }
};

// releases the topic's full name when its scope ends; the TESFullName view is set on entry and the base form view on exit
struct FullNameRelease_1403f0910 {
    TESTopic* topic;
    explicit FullNameRelease_1403f0910(TESTopic* a_topic) : topic(a_topic) {
        (*(void**)&static_cast<TESFullName&>(*topic)) = TESFullName_vftable;
    }
    ~FullNameRelease_1403f0910() {
        BSFixedString_Release(&topic->fullName);
        (*(void**)&static_cast<TESFullName&>(*topic)) = BaseFormComponent_vftable;
    }
};

// The teardown of a topic. It runs in this object's destructor, so the members it releases stay alive across its calls.
struct TopicDtorBody_1403f0910 {
    TESTopic* topic;

    // The topic starts out with its own vtables; the TESFullName view is set as well.
    explicit TopicDtorBody_1403f0910(TESTopic* a_topic) :
        topic(a_topic)
    {
        (*(void**)topic) = TESTopic_vftable;
        (*(void**)&static_cast<TESFullName&>(*topic)) = TESTopic_vftable_TESFullName;
    }

    // Releases each line and the array of lines, clears the form's data and names, then runs the base teardown.
    ~TopicDtorBody_1403f0910() {
        // release each owned TESTopicInfo before freeing the array
        for (unsigned int i = 0; i < topic->numTopicInfos; i++) {  // src: GUESS (medium)
            TESTopicInfo* info = topic->topicInfos[i];  // src: GUESS (medium)
            if (info) {
                TESTopicInfo_SetInfoIndex((char*)info, 0xFFFF);
                ((void (*)(void*, int))(*(const TESTopicInfo_vtbl**)(info))->__vecDelDtor)(info, 1);
            }
        }
        TESTopicInfo** oldInfos = topic->topicInfos;  // src: GUESS (medium)
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldInfos, false);
        topic->topicInfos = nullptr;
        topic->numTopicInfos = 0;
        TESForm_ClearData(topic);
        {
            FormEditorIdRelease_1403f0910 editorId(&topic->formEditorID);
        }
        {
            FullNameRelease_1403f0910 fullName(topic);
        }
        topic->TESForm::Destruct();
    }
};
}

// sub_1403f0910  name: TESTopic::~TESTopic  // src: COMMONLIB (vtable slot 0x0: ~TESTopic() override)
// TESTopic dtor body (sub_1403f0910): reset vtables, release entries, base dtors, optional delete(size 0x60).
// body: MUDCRAB (unmapped/support/TESTopic_3f0910.cpp)
TESTopic* TESTopic::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1403f0910);
    {
        // the teardown runs when this scope ends, before the block is freed
        TopicDtorBody_1403f0910 teardown(this);
    }
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x60);
    return this;
}
