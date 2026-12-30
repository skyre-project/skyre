// name: BSTCreateFactoryManager<BSFixedString,IUIMessageData,16>::Create  // src: GUESS (confidence: medium) (the static table of 16 creators of IUIMessageData, looked up by name; calls Create of the entry; callers fill the result as BSUIMessageData, HUDData and so on)
// sub_14062e6a0 -- look `*key` up in a function-local-static registry (chained 0x18-byte entries
// {key, obj, next}; object at DAT_1431dff88 zero-init'ed with sentinel DAT_14207e584; guard
// DAT_1431e0128) and return obj->vfunc[1](obj), or 0 when absent.
#include "types/IBSTCreator.h"
#include "types/AutoRegisterCreator.h"
#include "types/IUIMessageData.h"
#include "global_names.h"  // global names

namespace {
// Struct_14062e6a0_DAT_1431dff88: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062e6a0_DAT_1431dff88 {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int unk0C;                          // 0C
    char* endEntry;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062e6a0_DAT_1431dff88) == 0x18, "Struct_14062e6a0_DAT_1431dff88 layout");
}

namespace {
// Struct_14062e6a0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062e6a0_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14062e6a0_obj) == 0x8, "Struct_14062e6a0_obj layout");
}

namespace {
// Struct_14062e6a0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14062e6a0_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long creator;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062e6a0_entry) == 0x18, "Struct_14062e6a0_entry layout");
}
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
int atexit(void(__cdecl*)(void));
void* memset(void*, int, unsigned long long);
void dtor_14174a6d0(void);
void BSCRC32_CRC_8Bytes(unsigned*, unsigned long long);
extern char DAT_1431dff88[];
extern char DAT_14207e584[];
extern long long DAT_1431e0120;
extern int DAT_1431e0128;
}
extern "C" IUIMessageData* sub_14062e6a0(unsigned long long* key /* src: GUESS (medium) */) {
    // one-time init of the registry (guarded by DAT_1431e0128)
    if (MenuManager_FindOrCreateMenuRecord_guard > _Init_thread_epoch) {
        _Init_thread_header(&MenuManager_FindOrCreateMenuRecord_guard);
        if (MenuManager_FindOrCreateMenuRecord_guard == -1) {
            memset(MenuManager_FindOrCreateMenuRecord_static_data_2, 0, 0x1a0);
            *(long long*)&((Struct_14062e6a0_DAT_1431dff88*)MenuManager_FindOrCreateMenuRecord_static_data_2)->capacity = 0;
            ((Struct_14062e6a0_DAT_1431dff88*)MenuManager_FindOrCreateMenuRecord_static_data_2)->endEntry = MenuManager_FindOrCreateMenuRecord_static_data;
            ((Struct_14062e6a0_DAT_1431dff88*)MenuManager_FindOrCreateMenuRecord_static_data_2)->unk0C = 0;
            MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry_2 = 0;
            atexit(dtor_14174a6d0);
            _Init_thread_footer(&MenuManager_FindOrCreateMenuRecord_guard);
        }
    }
    unsigned hash;  // src: GUESS (low)
    BSCRC32_CRC_8Bytes(&hash, *key);
    if (MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry_2 != 0) {
        // bucket index: hash masked by (bucket count - 1)
        unsigned long long bucket = (unsigned long long)(((Struct_14062e6a0_DAT_1431dff88*)MenuManager_FindOrCreateMenuRecord_static_data_2)->capacity - 1u) & hash;  // src: GUESS (medium)
        Struct_14062e6a0_entry* entry = &((Struct_14062e6a0_entry*)MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry_2)[bucket];  // src: GUESS (low)
        if (entry->next != 0) {
            do {
                if (entry->key == *key) {
                    Struct_14062e6a0_obj* obj = (Struct_14062e6a0_obj*)entry->creator;  // src: GUESS (medium)
                    if (obj == 0) return nullptr;
                    typedef long long (*Fn)(void*);  // src: GUESS (low)
                    return (IUIMessageData*)(((Fn)(*(const AutoRegisterCreator_vtbl**)obj)->Create)(obj));
                }
                entry = (Struct_14062e6a0_entry*)entry->next;
            } while ((char*)entry != ((Struct_14062e6a0_DAT_1431dff88*)MenuManager_FindOrCreateMenuRecord_static_data_2)->endEntry);
        }
    }
    return nullptr;
}
