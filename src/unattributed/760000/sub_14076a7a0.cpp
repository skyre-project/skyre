// name: PlayerCharacter::ShowActivateChoiceMenu  // src: GUESS (confidence: medium) (called from ActivatePickRef; resolves handle, builds label list, creates menu callback via MessageBo)
// Loads an object from a handle, rebuilds a name table, and dispatches an activate-choice menu callback.
#include "types/TESBoundObject.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_ObjRef_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ObjRef_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14076a7a0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14076a7a0_entry {
    unsigned char _pad_0[0x8];
    unsigned int length;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14076a7a0_entry) == 0xC, "Struct_14076a7a0_entry layout");
}

namespace {
// Struct_14076a7a0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14076a7a0_p {
    unsigned char _pad_0[0x40];
    char* baseObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14076a7a0_p) == 0x48, "Struct_14076a7a0_p layout");
}

namespace {
// Struct_14076a7a0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14076a7a0_item {
    unsigned char _pad_0[0x8];
    unsigned char label[0x18];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char flags;                // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14076a7a0_item) == 0x21, "Struct_14076a7a0_item layout");
}
struct PlayerCharacter;

namespace {
// Struct_14076a7a0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14076a7a0_node {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int handleVal;                          // 10  src: GUESS (low)
    unsigned int entryCount;                 // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_14076a7a0_node) == 0x18, "Struct_14076a7a0_node layout");
}

struct BSStr;
struct Obj;
struct IAllocatorFunctor;

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" char* SkipIDTagPrefix(char** p);  // 14020d100
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void MessageBoxMenu_Create_62940(void* a, void* b, unsigned c, unsigned d, unsigned e, void* f);  // 140962940

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_14192a580[];
extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_143244ce8;
extern "C" long long DAT_143244cd8;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" const char* DAT_1420aed68;
extern "C" const char* DAT_1420af7e8;

namespace {
struct ObjRef {
    char* p;
    ~ObjRef() {
        if (p && (_InterlockedDecrement((volatile long*)&((Struct_ObjRef_p*)p)->unk28[0]) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_ObjRef_p*)p)->unk20[0])->DeleteThis();
    }
};
}

extern "C" bool sub_14076a7a0(int* handle /* src: GUESS (medium) */) {
    ObjRef guard = {0};  // src: GUESS (medium) RAII release of the loaded object
    bool result = false;  // src: GUESS (medium) set when the menu is shown
    char* loaded = 0;  // src: GUESS (medium) object resolved from the handle
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)handle, &loaded);
    guard.p = loaded;
    if (loaded) {
        float hitFlag = 0.0f;  // src: GUESS (low) out-param of the menu query
        BGSEntryPoint_HandleEntryPoint(0xE, (Obj*)g_pPlayer, (Obj*)loaded, (Obj*)&g_ActivateChoiceMenuCallbackFunctor_Run_data, (Obj*)loaded, &hitFlag);
        result = hitFlag != 0.0f;
        unsigned count = g_ActivateChoiceMenuCallbackFunctor_Run_BSTArrayBase;  // src: GUESS (medium) number of entries in the global list
        unsigned entryCount = count;  // src: GUESS (medium) copy kept for the menu table
        if (count) {
            // ONE 0x18 array (retail rbp-0x79): {v24 data; v25 cap @+8} + size block v26 at +0x10 (rbp-0x69)
            struct {
                long long* v24;
                unsigned v25;
                unsigned pad;
                unsigned v26;
                unsigned pad2;
            } entryArray = {0, 0, 0, 0};
            long long*& entries = entryArray.v24;  // src: GUESS (medium) table data
            unsigned& capacity = entryArray.v25;  // src: GUESS (medium) table capacity
            unsigned& size = entryArray.v26;  // src: GUESS (medium) table size
            // (a stray sub_140ce0cb0(0) call was here: retail calls it once, on the array; with rcx=0 it writes to [8])
            BSTArrayHeapAllocator_ctor((char*)&entryArray);
            BSTArrayBase_ctor((char*)&size);
            void* nameArgs[2];  // src: GUESS (low) allocator args for the name table
            nameArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            nameArgs[1] = &entries;
            BSTArrayBase_InitialReserve(&size, (void***)nameArgs, count + 1, 0x10);
            nameArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
            unsigned remaining = count;  // src: GUESS (medium) loop counter
            unsigned long long offset = 0;  // src: GUESS (medium) byte offset into the list
            do {
                Struct_14076a7a0_item* item = (Struct_14076a7a0_item*)*(char**)((char*)0 + (offset + g_ActivateChoiceMenuCallbackFunctor_Run_data));
                if (!(item->flags & 1)) {
                    char* name = SkipIDTagPrefix((char**)&item->label);  // src: GUESS (medium) item name
                    void* idArgs[2];  // src: GUESS (low) allocator args for the id lookup
                    idArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                    idArgs[1] = &entries;
                    unsigned index = BSTArrayBase_AddUninitialized(&size, (IAllocatorFunctor*)idArgs, capacity, 0x10);  // src: GUESS (medium) slot index
                    idArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                    if (index != 0xFFFFFFFF) {
                        Struct_14076a7a0_entry* entry = (Struct_14076a7a0_entry*)&entries[2 * index];  // src: GUESS (medium) table slot
                        *(long long*)entry = 0;
                        entry->length = 0;
                        BSString_Set_0d710((BSStr*)entry, name, 0);
                    }
                }
                offset += 8;
                --remaining;
            } while (remaining);

            if (!result) {
                struct {
                    char* a;
                    int b;
                } nameStr_s = {};  // BSString {data, len|cap}: one object (callee reads +8..+0xb)
                char*& nameStr = nameStr_s.a;  // src: GUESS (medium) menu label text
                int& nameLen = nameStr_s.b;  // src: GUESS (low) label length, unused here
                BSString_Set_0d710((BSStr*)&nameStr_s, sActivate, 0);
                char* owner = ((Struct_14076a7a0_p*)guard.p)->baseObject;  // src: GUESS (medium) menu owner
                ((void (*)(void*, void*, void*, bool))(*(const TESBoundObject_vtbl**)owner)->GetActivateText)(owner, guard.p, &nameStr, true);  // class: GUESS (confidence: medium) (read, not recorded)
                void* arrArgs[2];  // src: GUESS (low) allocator args for the append
                arrArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                arrArgs[1] = &entries;
                unsigned newIndex = BSTArrayBase_AddUninitialized(&size, (IAllocatorFunctor*)arrArgs, capacity, 0x10);  // src: GUESS (medium) new slot index
                arrArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                if (newIndex != 0xFFFFFFFF) {
                    Struct_14076a7a0_entry* entry = (Struct_14076a7a0_entry*)&entries[2 * newIndex];
                    *(long long*)entry = 0;
                    entry->length = 0;
                    const char* src = nameStr ? nameStr : str_Empty_19;
                    BSString_Set_0d710((BSStr*)entry, src, 0);
                }
                char* nameData = nameStr;  // src: GUESS (medium) text to release
                if (nameData) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    MemoryManager_Instance_cbuffer.Deallocate(nameData, 0);
                }
            }
            unsigned sizeCopy = size;  // src: GUESS (medium) size snapshot for the menu dispatch
            if (sizeCopy) {
                struct {
                    char* a;
                    int b;
                } labelStr_s = {};  // BSString {data, len|cap}: one object (callee reads +8..+0xb)
                char*& label = labelStr_s.a;  // src: GUESS (medium) menu choice label
                int& labelLen = labelStr_s.b;  // src: GUESS (low) label length, unused here
                BSString_Set_0d710((BSStr*)&labelStr_s, sActivationChoiceMessage, 0);
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                Struct_14076a7a0_node* node = (Struct_14076a7a0_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) new menu callback object
                if (node) {
                    int handleVal = *handle;  // src: GUESS (medium) handle value stored in the callback
                    node->refCount = 0;
                    node->vtbl = ActivateChoiceMenuCallbackFunctor_vftable;
                    node->handleVal = handleVal;
                    node->entryCount = entryCount;
                } else {
                    node = 0;
                }
                Struct_14076a7a0_node* holder = node;  // src: GUESS (medium) refcounted callback holder
                if (holder)
                    _InterlockedIncrement((volatile long*)&holder->refCount);
                MessageBoxMenu_Create_62940(&label, &holder, 0, 0x19, 4, &entries);
                if (holder) {
                    if (_InterlockedExchangeAdd((volatile long*)&holder->refCount, -1) == 1)
                        ((PolymorphicObject*)holder)->DeletingDtor(1);
                }
                result = true;
                char* oldLabel = label;  // src: GUESS (medium) label to release
                if (oldLabel) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    MemoryManager_Instance_cbuffer.Deallocate(oldLabel, 0);
                }
                sizeCopy = size;
            }
            long long* it = entries;  // src: GUESS (medium) walks the table to free entries
            if (it) {
                if (sizeCopy) {
                    unsigned n = sizeCopy;  // src: GUESS (medium) entries left to free
                    do {
                        FreeBlockAndNull((void**)it);
                        it += 2;
                        --n;
                    } while (n);
                }
                BSTArrayHeapAllocator_Deallocate((void**)&entries);
                size = 0;
            }
            BSTArrayBase_dtor_e0ca0(&size);
            BSTArrayHeapAllocator_dtor(&entries);
        }
    }
    return result;
}
