// BGSIdleMarker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSIdleMarker.h
#include "types/Struct_14014b780.h"
#include "types/MemoryManager.h"
#include "types/BGSIdleMarker.h"
#include "types/TESBoundObject.h"
#include "types/TESModel.h"
#include <stdint.h>
#include <windows.h>
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <string.h>
#include "types/BSFadeNode.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
// Opaque_140277bb0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140277bb0_unusedArg;

namespace {
// Struct_140391600_countPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140391600_countPtr {
    char count;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140391600_countPtr) == 0x8, "Struct_140391600_countPtr layout");
}
extern "C" TESBoundObject* TESBoundObject_ctor(char* self);  // 140276920
extern "C" TESModel* TESModel_ctor(void** self);  // 1401ea8e0
extern "C" void BGSIdleCollection_Ctor(void* self);  // 1401d75f0
extern "C" char DAT_1418558f8[];
extern "C" char DAT_141855b98[];
extern "C" char DAT_141855bd8[];
struct BGSIdleCollection;
namespace {
struct IdleBase {
    __forceinline explicit IdleBase(char* s) { TESBoundObject_ctor(s); }
    ~IdleBase() {}
};
struct IdleMid {
    __forceinline explicit IdleMid(void** s) { TESModel_ctor(s); }
    ~IdleMid() {}
};
struct IdleTail {
    __forceinline explicit IdleTail(void* s) { BGSIdleCollection_Ctor(s); }
    ~IdleTail() {}
};
}
extern "C" void TESModel_dtor_ea9e0(void** self);  // 1401ea9e0
extern "C" void TESObject_dtor_76980(void** a);  // 140276980
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" unsigned TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" unsigned TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {
struct Scratch {
    unsigned long long p;
    ~Scratch() { MemoryManager_AutoScrapBuffer_dtor(&p); }
};
}
extern "C" void BGSIdleCollection_InitItem(char* a, BGSIdleMarker* b);  // 1401d7900
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" char DAT_1420b6148;
extern "C" char DAT_141855bf8[];
extern "C" long long TESBoundObject_Clone3DMarker(TESForm* self, Opaque_140277bb0_unusedArg* z, void* out, const char* s, float f);
struct BSStringPool__Entry;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void NiObjectNET_SetName(char* a);  // 140eeac80
namespace {
struct Hold {
    long long v;  // src: GUESS (medium) (slot the scoped handle wraps)
    ~Hold() { BSFixedString_Release((clib::BSFixedString*)&v); }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140391520  name: BGSIdleMarker::BGSIdleMarker  // src: LE_MAP (??0BGSIdleMarker@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140391520: BGSIdleMarker ctor; init subobjects at +0,+0x30,+0x58, set vtables, flag byte +0x1A=0x2F, return this.
BGSIdleMarker* BGSIdleMarker::Construct() {
    SKD_FN(140391520);
    IdleBase base((char*)this);  // src: GUESS (medium)
    {
        IdleMid mid((void**)&(*(void**)&static_cast<TESModel&>(*this)));  // src: GUESS (medium)
    }
    IdleTail tail((void*)&(*(void**)&static_cast<BGSIdleCollection&>(*this)));  // src: GUESS (medium)
    (*(void**)this) = BGSIdleMarker_vftable;
    (*(void**)&static_cast<TESModel&>(*this)) = BGSIdleMarker_vftable_TESModel;
    (*(void**)&static_cast<BGSIdleCollection&>(*this)) = BGSIdleMarker_vftable_BGSIdleCollection;
    this->formType = 0x2F;
    return this;
}

// sub_1403915a0  name: BGSIdleMarker::~BGSIdleMarker  // src: LE_MAP (??1BGSIdleMarker@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Multi-base dtor: set subobject vptrs, destroy +0x58 and +0x30 subobjects, tail-call base dtor.
void BGSIdleMarker::Destruct() {
    SKD_FN(1403915a0);
    void** subobj58;  // src: GUESS (medium) (this + 0x58 subobject)
    (*(void**)this) = BGSIdleMarker_vftable;
    (*(void**)&static_cast<TESModel&>(*this)) = BGSIdleMarker_vftable_TESModel;
    subobj58 = &(*(void**)&static_cast<BGSIdleCollection&>(*this));
    *subobj58 = BGSIdleMarker_vftable_BGSIdleCollection;
    ((BGSIdleCollection*)subobj58)->Destruct();
    TESModel_dtor_ea9e0(&(*(void**)&static_cast<TESModel&>(*this)));
    TESObject_dtor_76980((void**)this);
}

// sub_140391600  name: BGSIdleMarker::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140391600: record-tag dispatch loop (reads chunks from a2, updates record a1).
bool BGSIdleMarker::Load(TESFile* mod) {
    SKD_FN(140391600);
    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, 0);
    unsigned recTag = mod->GetCurrentSubRecordType();  // src: GUESS (medium) record subrecord type
    if (recTag) {
        u64* tlsSlot = (u64*)(__readgsqword(0x58) + 8ull * g_tls_index);  // src: GUESS (low) TLS slot table
        do {
            if (recTag > 0x444E424Fu) {
                if (recTag == 0x464C4449u) {
                    mod->ReadData(&this->idleFlags, 1);
                } else if (((recTag - 0x4C444F4Du) & 0xF7FFFFFFu) != 0) {
                    if (recTag == 0x544C4449u) {
                        mod->ReadData(&this->timerCheckForIdle, 4);
                        if (*(unsigned char*)&mod->isBigEndian)
                            *(unsigned int*)&this->timerCheckForIdle = _byteswap_ulong((*(unsigned*)&this->timerCheckForIdle));
                    }
                } else {
                    TESModel* model = (TESModel*)(this ? (char*)&static_cast<TESModel&>(*this) : nullptr);
                    model->LoadModelChunk(mod);
                }
            } else {
                switch (recTag) {
                case 0x444E424Fu:
                    this->LoadObjectBound(mod);
                    break;
                case 0x414C4449u:
                    mod->ReadFormIDArray((unsigned char)(char)this->idleCount, (long long*)&this->idles);
                    break;
                case 0x434C4449u: {
                    int* tlsFlag = (int*)((char*)(*tlsSlot) + 0x768);  // src: GUESS (low) thread-local flag
                    int savedFlag = *tlsFlag;  // src: GUESS (low) saved flag value
                    int savedFlagCopy = *tlsFlag;  // src: GUESS (low) copy of saved flag
                    *tlsFlag = 0x65;
                    Struct_140391600_countPtr* countPtr;  // src: GUESS (medium) points at idleCount
                    if (mod->actualChunkSize == 1) {
                        countPtr = (Struct_140391600_countPtr*)&this->idleCount;
                        mod->ReadData(countPtr, 1);
                    } else {
                        unsigned uitmpID /* name src: FO4_PDB */ = 0;  // name was: count32 (GUESS medium) chunk count value
                        mod->ReadData(&uitmpID, 4);
                        if (*(unsigned char*)&mod->isBigEndian) {
                            uitmpID = _byteswap_ulong(uitmpID);
                            savedFlag = savedFlagCopy;
                        }
                        countPtr = (Struct_140391600_countPtr*)&this->idleCount;
                        this->idleCount = (char)uitmpID;
                    }
                    if (countPtr->count) {
                        Struct_14014b780* idlesPtr = (Struct_14014b780*)*(unsigned long long*)&this->idles;  // src: GUESS (medium) old idles array
                        if (idlesPtr) {
                            if (MemoryManager_Instance_uiinitFence != 2)
                                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                            MemoryManager_Instance_cbuffer.Deallocate(idlesPtr, false);
                        }
                        unsigned long long count = (unsigned char)countPtr->count;  // src: GUESS (medium) number of idles
                        u64 hi;
                        unsigned long long lo = _umul128(count, 8ull, &hi);
                        u64 allocSize = hi ? ~0ull : lo;  // src: GUESS (medium) byte size of idles array
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        Struct_14014b780* newIdles = (Struct_14014b780*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium) new idles array
                        *(void**)&this->idles = newIdles;
                        memset(newIdles, 0, 8ull * (unsigned char)countPtr->count);
                    }
                    *tlsFlag = savedFlag;
                    break;
                }
                case 0x44414D56u:
                    ((TESForm*)this)->LoadVMData(mod);
                    break;
                case 0x44494445u: {
                    int* tlsFlag2 = (int*)((char*)(*tlsSlot) + 0x768);  // src: GUESS (low) thread-local flag
                    int savedFlag2 = *tlsFlag2;  // src: GUESS (low) saved flag value
                    *tlsFlag2 = 0x65;
                    {
                        Scratch s;
                        MemoryManager_AutoScrapBuffer_ctor(&s.p, mod->actualChunkSize, 8);
                        char* editorIdBuf = (char*)s.p;  // src: GUESS (medium) editor ID read buffer
                        mod->ReadData(editorIdBuf, 0x200);
                        this->SetFormEditorID(editorIdBuf);
                    }
                    *tlsFlag2 = savedFlag2;
                    break;
                }
                default:
                    break;
                }
            }
            if (!mod->NextChunk())
                break;
            recTag = mod->GetCurrentSubRecordType();
        } while (recTag);
    }
    return 1;
}

// sub_140391910  name: BGSIdleMarker::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140391910: if bit3 of this->+0x10 clear, run init helpers and tail-call sub_1401e60b0(this,1); else return flags>>3.
long long BGSIdleMarker::InitItemImpl_140391910() {
    SKD_FN(140391910);
    unsigned int flags = this->formFlags;  // src: GUESS (medium) form flags word at +0x10
    if (flags & 8)
        return flags >> 3;
    ::BGSIdleCollection_InitItem((char*)&(*(void**)&static_cast<BGSIdleCollection&>(*this)), this);
    if (bLoadMarkers_Display) {
        if (!BSFixedString_length((char* const*)&this->model)) {
            TESModel* obj = (TESModel*)&(*(void**)&static_cast<TESModel&>(*this));  // src: GUESS (medium) embedded TESModel subobject
            obj->SetModel(str_MarkerIdleNif);
        }
    }
    return TESForm_SetInitialized((char*)this, (char*)1);
}

// sub_140391980  name: BGSIdleMarker::Clone3D  // src: COMMONLIB (vtable slot 0x4a: NiAVObject* Clone3D(TESObjectREFR* a_ref) override)
// sub_140391980: marker/NIF setup helper; builds an object into a scoped handle, calls the marker loader, and releases the handle.
long long BGSIdleMarker::Clone3D() {
    SKD_FN(140391980);
    Hold h;  // src: GUESS (medium) (RAII release of the handle)
    long long ret;  // src: GUESS (medium) (return value of the helper)
    if (bLoadMarkers_Display) {
        long long modelNameOk = BSFixedString_length((char* const*)&this->model);  // src: GUESS (medium) (model-name check result)
        ret = 0;
        h.v = ret;
        if ((int)modelNameOk) {
            const char* s = (const char*)(void*)((TESModel*)&(*(void**)&static_cast<TESModel&>(*this)))->GetModel();  // src: GUESS (low) (model name string from the model's vtable)
            ret = TESBoundObject_Clone3DMarker(this, 0, &h.v, s, 1.0f);
        } else {
            ret = TESBoundObject_Clone3DMarker(this, 0, &h.v, str_MarkerIdleNif, 1.0f);
        }
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSFadeNode* node = (BSFadeNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x158, 0, false);  // src: GUESS (medium) (newly allocated 0x158-byte object)
        h.v = (long long)node;
        if (node)
            ret = (long long)node->Construct_1414e5a20();
        else
            ret = 0;
        const char* editorId = this->GetFormEditorID();  // src: GUESS (medium) (editor ID string of this)
        char** handle = BSFixedString_ctor_b0f90((char**)&h.v, editorId);  // src: GUESS (low) (string handle built from the editor ID)
        ((void (*)(char*, char**))NiObjectNET_SetName)((char*)ret, handle);
    }
    return ret;
}

// sub_140391b00  name: BGSIdleMarker::~BGSIdleMarker  // src: COMMONLIB (vtable slot 0x0: ~BGSIdleMarker() override)
// BGSIdleMarker-style ctor: sets 3 vtables, runs base ctors, optional free(0x78) when bit0 of a2 is set.
BGSIdleMarker* BGSIdleMarker::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140391b00);
    (*(void**)this) = BGSIdleMarker_vftable;
    (*(void**)&static_cast<TESModel&>(*this)) = BGSIdleMarker_vftable_TESModel;
    void** subobject = (void**)this + 11;  // src: GUESS (medium) (embedded member at slot 11)
    *subobject = BGSIdleMarker_vftable_BGSIdleCollection;  // same store as this->__vftable_BGSIdleCollection_
    ((BGSIdleCollection*)subobject)->Destruct();
    TESModel_dtor_ea9e0(&(*(void**)&static_cast<TESModel&>(*this)));
    TESObject_dtor_76980((void**)this);
    if (flags & 1)
        operator_delete_sized(this, 0x78);  // bit0 set: free object (size 0x78)
    return this;
}
