// BGSDefaultObjectManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDefaultObjectManager.h
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/BGSDefaultObjectManager.h"
#include "types/ScrapHeap.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14031b8b0_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14031b8b0_this {
    unsigned char _pad_0[0xBC0];
    unsigned char unkBC0;               // BC0
};
}

namespace {
// Struct_14031b8b0_DAT_14207bf4c_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14031b8b0_DAT_14207bf4c_el {
    unsigned int formID;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x14];         // 04
};
static_assert(sizeof(Struct_14031b8b0_DAT_14207bf4c_el) == 0x18, "Struct_14031b8b0_DAT_14207bf4c_el layout");
}

namespace {
// Struct_14031bad0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14031bad0_self {
    unsigned char _pad_0[0x20];
    unsigned int objects;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0xB9C];
    unsigned char unkBC0[0x8];          // BC0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14031bad0_self) == 0xBC8, "Struct_14031bad0_self layout");
}

// Opaque_14031bad0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14031bad0_arg2;

// Opaque_14031bad0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14031bad0_arg3;

// Opaque_14031bad0_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14031bad0_arg4;
extern "C" char DAT_14219d180[];
extern "C" int DAT_14219deb8;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)());  // 1415a7930
extern "C" void BGSDefaultObjectManager_ctor(void*);  // 14031b830
extern "C" void dtor_14173c080();
extern "C" char vtbl_141830808[];
extern "C" void* memset(void*, int, unsigned long long);
#define CALL_EH(stmt) try { stmt; } catch (...) { throw; }
typedef unsigned long long u64;
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14207bf4c[];
extern "C" char DAT_14207bf48[];
extern "C" int DebugPrintf(char* Format, ...);  // 14031c530
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* BGSAudio_GetSoundDescriptor_59a10(unsigned a1);  // 140559a10
extern "C" char* DefaultObjectsReadyEvent_QEventSource();  // 14031c080
extern "C" void BSTEventSource_Event_SendEvent_1be40(char* a, char* b);  // 14031be40
extern "C" char DAT_141830808[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" int DAT_1431df5f8;
extern "C" char DAT_1431df5a0[];
extern "C" char DAT_1431df5b0[];
extern "C" char DAT_1431df5b8[];
extern "C" char DAT_1431df5c8[];
extern "C" char DAT_1431df5d0[];
extern "C" char DAT_1431df5e0[];
extern "C" long long DAT_1431df5e8;
extern "C" unsigned char DAT_1431df5f0;
extern "C" char* BSTArrayBase_ctor(char* obj /* src: GUESS (low) */);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* obj /* src: GUESS (low) */);  // 140ce0cb0
extern "C" void DestroyStaticEventSource_49bb0(void);  // 141749bb0

// sub_1401c8530  name: BGSDefaultObjectManager::func  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401c8530 -- thread-safe function-local-static getter for the retail global DAT_14219d180 (guard DAT_14219deb8):
//   on first use, under _Init_thread_header/_footer, construct it with sub_14031b830(&DAT_14219d180) and register
//   dtor_14173c080 with atexit. Uses retail's own object and guard, like retail: an earlier private `static T inst`
//   was a separate copy (only 0x68 bytes for sub_1401c8530, whose 0xd38-byte ctor then wiped the neighbouring
//   statics, including the story-event registry) and split the singleton from code that inlines the global.
// static
BGSDefaultObjectManager* BGSDefaultObjectManager::func() {
    SKD_FN(1401c8530);
    if (Papyrus_ObjectReference_Say_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
        if (Papyrus_ObjectReference_Say_guard == -1) {
            BGSDefaultObjectManager_ctor(g_BGSDefaultObjectManager);
            crt_atexit(dtor_14173c080);
            crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
        }
    }
    return (BGSDefaultObjectManager*)g_BGSDefaultObjectManager;
}

// sub_14031b830  name: BGSDefaultObjectManager::BGSDefaultObjectManager  // src: LE_MAP (??0BGSDefaultObjectManager@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14031b830 -- BGSDefaultObjectManager constructor: base ctor sub_1401e3020(this), vtable,
// byte +0x1a = 0x6b, sub_1401e6bd0(this, 0x31, true), memset(this+0x20, 0, 0xd14); returns this.
BGSDefaultObjectManager* BGSDefaultObjectManager::Construct() {
    SKD_FN(14031b830);
    CALL_EH(this->TESForm::Construct());
    *((void**)this) = vtbl_141830808;
    *(&this->formType) = 0x6b;
    this->TESForm::SetFormID(0x31, true);
    CALL_EH(memset((void**)this + 4, 0, 0xd14));
    return this;
}

namespace {
}

// sub_14031b8b0  name: BGSDefaultObjectManager::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_14031b8b0: validates a 0x6B tag, rebuilds a byte-swapped record table with a lookup over 0x174 entries.
bool BGSDefaultObjectManager::Load(TESFile* apFile /* name src: FO4_PDB */) {
    SKD_FN(14031b8b0);
    unsigned subrecordType;  // src: GUESS (medium)
    u64 chunkSize;           // src: GUESS (medium)
    unsigned entryCount;     // src: GUESS (medium)
    ScrapHeap* heap;         // src: GUESS (medium)
    unsigned* entries;       // src: GUESS (medium)
    u64 entryIdx;            // src: GUESS (medium)
    unsigned* entry;         // src: GUESS (medium)
    unsigned formID;         // src: GUESS (medium)
    unsigned slot;           // src: GUESS (medium)
    int* cursor;             // src: GUESS (medium)
    unsigned probe;          // src: GUESS (low)
    unsigned prevSlot;       // src: GUESS (low)
    int keyValue;            // src: GUESS (low)
    ScrapHeap* heap2;        // src: GUESS (medium)

    if ((unsigned char)apFile->GetTESForm() != 0x6B)
        return 0;
    TESForm_LoadForm((char*)this, (char*)apFile);
    TESForm_SetInitialized((char*)this, 0);
    subrecordType = apFile->GetCurrentSubRecordType();
    if (subrecordType) {
        while (1) {
            if (subrecordType == 0x4D414E44) {
                chunkSize = apFile->actualChunkSize;
                entryCount = apFile->actualChunkSize >> 3;
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
                entries = (unsigned*)heap->Allocate(chunkSize, 8);
                apFile->ReadData(entries, chunkSize);
                entryIdx = 0;
                if (entryCount) {
                    entry = entries;
                    while (1) {
                        if (*(unsigned char*)&apFile->isBigEndian) {
                            *entry = _byteswap_ulong(*entry);
                            entry[1] = _byteswap_ulong(entry[1]);
                        }
                        formID = *entry;
                        slot = entryIdx;
                        if (!*entry)
                            goto LABEL_20;
                        cursor = (int*)g_BGSDefaultObjectManager_Load_data;
                        if (((Struct_14031b8b0_DAT_14207bf4c_el*)g_BGSDefaultObjectManager_Load_data)[entryIdx].formID != formID)
                            goto LABEL_search;
LABEL_18:
                        if (slot != 0x174)
                            goto LABEL_19;
LABEL_20:
                        entryIdx = (unsigned)(entryIdx + 1);
                        entry += 2;
                        if ((unsigned)entryIdx >= entryCount)
                            goto LABEL_21;
                        continue;
LABEL_search:
                        slot = 0x174;
                        probe = 0;
                        while (1) {
                            prevSlot = probe;
                            if (slot != 0x174)
                                break;
                            keyValue = *cursor;
                            ++probe;
                            cursor += 6;
                            slot = prevSlot;
                            if (keyValue != (int)formID)
                                slot = 0x174;
                            if (probe >= 0x174)
                                goto LABEL_18;
                        }
LABEL_19:
                        TESForm_AddCompileIndex(&entries[2 * entryIdx + 1], apFile);
                        *(u64*)&this->objects[(unsigned long long)slot] = entry[1];
                        ((Struct_14031b8b0_this*)((char*)this + slot))->unkBC0 = 0;
                        goto LABEL_20;
                    }
                }
LABEL_21:
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                heap2 = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
                heap2->Deallocate((u64)entries);
            }
            if (apFile->NextChunk()) {
                subrecordType = apFile->GetCurrentSubRecordType();
                if (subrecordType)
                    continue;
            }
            break;
        }
    }
    TESForm_SetInitialized((char*)this, 0);
    return 1;
}

// sub_14031bad0  name: BGSDefaultObjectManager::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// Resolves 0x174 cached form/type slots at this+0x20 and returns the result of sub_14031be40 (or the flag word >> 3 if bit 3 is set).
void BGSDefaultObjectManager::InitItemImpl(Opaque_14031bad0_arg2* arg2 /* src: GUESS (low) */, Opaque_14031bad0_arg3* arg3 /* src: GUESS (low) */, Opaque_14031bad0_arg4* arg4 /* src: GUESS (low) */) {
    SKD_FN(14031bad0);
    BGSDefaultObjectManager* self = this;
  unsigned flags = self->formFlags;  // src: GUESS (medium) (form flag word, bit 3 gates the whole body)
  if (((unsigned char)(flags >> 3) & 1) == 0) {
    unsigned* cacheSlot = &((Struct_14031bad0_self*)self)->objects;  // src: GUESS (medium) (8-byte stride cache of form pointers)
    char* typeSlot = g_BGSDefaultObjectManager_InitItemImpl_data;  // src: GUESS (medium) (24-byte stride table of type bytes)
    char* doneFlag = (char*)self->objectInit;  // src: GUESS (medium) (per-slot done byte)
    unsigned index = 0;  // src: GUESS (high) (loop counter, bound 0x174)
    do {
      if (index == 0x172)
        DebugPrintf("It is time");  // debug trace near the end of the table walk
      if (!*doneFlag) {
        TESForm* form = TESForm_GetFormByNumericID(*cacheSlot);  // src: GUESS (medium) (form looked up by cached id)
        *(void**)cacheSlot = form;
        if (form) {
          char formTypeByte = form->formType;  // src: GUESS (medium) (formType at 0x1A)
          if (formTypeByte != *typeSlot) {
            if (formTypeByte == 0xf)
              *(void**)cacheSlot = BGSAudio_GetSoundDescriptor_59a10(form->formID);
            else
              *(void**)cacheSlot = 0;
          }
        }
        *doneFlag = 1;
      }
      ++index;
      cacheSlot += 2;
      typeSlot += 0x18;
      ++doneFlag;
    } while (index < 0x174);
    TESForm_SetInitialized((char*)self, (char*)1);
    char* label = DefaultObjectsReadyEvent_QEventSource();  // src: GUESS (low) (string returned for final call)
    char scratch;  // src: GUESS (low) (out-buffer for sub_14031be40)
    BSTEventSource_Event_SendEvent_1be40(label, &scratch);
  }
}

// sub_14031bd50  name: BGSDefaultObjectManager::~BGSDefaultObjectManager  // src: COMMONLIB (vtable slot 0x0: ~BGSDefaultObjectManager() override)
BGSDefaultObjectManager* BGSDefaultObjectManager::DeletingDtor(unsigned int flags /* src: GUESS (high) (deleting-dtor flag bit 0) */) {
    SKD_FN(14031bd50);
    *((void**)this) = BGSDefaultObjectManager_vftable;
    this->Destruct();
    // bit 0 set: deleting destructor, free the 0xD38-byte object
    if (flags & 1)
        operator_delete_sized(this, 0xd38);
    return this;
}

// sub_14031c080  name: DefaultObjectsReadyEvent::QEventSource  // src: LE_MAP (matched by reading the code, confidence: high: static event source notified after InitItemImpl, UIBlurManager registers there; LE map)
// sub_14031c080: function-local static init guard (TLS epoch check), constructs static sub-objects, returns &DAT_1431df5a0
// static
char* BGSDefaultObjectManager::GetStaticTable() {
    SKD_FN(14031c080);
    // Guard is initialised once per thread epoch; fast path returns when already constructed.
    if (BGSDefaultObjectManager_GetStaticTable_guard <= _Init_thread_epoch)
        return BGSDefaultObjectManager_GetStaticTable_static_data;
    crt_Init_thread_header(&BGSDefaultObjectManager_GetStaticTable_guard);
    if (BGSDefaultObjectManager_GetStaticTable_guard != -1)
        return BGSDefaultObjectManager_GetStaticTable_static_data;
    BSTArrayHeapAllocator_ctor(BGSDefaultObjectManager_GetStaticTable_static_data);
    BSTArrayBase_ctor(BGSDefaultObjectManager_GetStaticTable_static_BSTArrayBase);
    BSTArrayHeapAllocator_ctor(BGSDefaultObjectManager_GetStaticTable_static_BSTArrayHeapAllocator);
    BSTArrayBase_ctor(BGSDefaultObjectManager_GetStaticTable_static_BSTArrayBase_2);
    BSTArrayHeapAllocator_ctor(BGSDefaultObjectManager_GetStaticTable_static_BSTArrayHeapAllocator_2);
    BSTArrayBase_ctor(BGSDefaultObjectManager_GetStaticTable_static_BSTArrayBase_3);
    BGSDefaultObjectManager_GetStaticTable_static_qword = 0;
    BGSDefaultObjectManager_GetStaticTable_static_flag = 0;
    crt_atexit(DestroyStaticEventSource_49bb0);
    crt_Init_thread_footer(&BGSDefaultObjectManager_GetStaticTable_guard);
    return BGSDefaultObjectManager_GetStaticTable_static_data;
}
