// app_resource_caching.h -- the end of the resource cache's Manager, and the way a file name gets into it.
#pragma once
#include <intrin.h>
#include "polymorphic_object.h"
#include "types/AppResourceCaching___A0xae50f340__Manager.h"
#include "types/BSResource__CacheDrive__Task.h"
#include "types/BSResource__Location.h"
#include "global_names.h"  // global names

typedef AppResourceCaching___A0xae50f340__Manager AppResourceCachingManager;

extern "C" char DAT_14190c8f8[];
extern "C" char DAT_14190c910[];
extern "C" char DAT_14190c928[];
extern "C" char DAT_14190c8e0[];
extern "C" char DAT_1417f63d8[];
extern "C" char DAT_1418ebcc8[];
extern "C" void* DAT_1421a36d8;
extern "C" AppResourceCachingManager* DAT_143230100;
extern "C" void sub_140ecf7b0(void* nameFoundSink) throw(...);
extern "C" void BSResource_UnregisterNameFoundEventSink(void* sink) throw(...);  // 140ecf260
extern "C" void BSTEventSource_UnregisterSink_3e1e0(void* source, void* sink) throw(...);  // 14063e1e0
extern "C" void sub_14063c660(void* smallArray) throw(...);
extern "C" void BSResourceEntryArray_Clear_3c8a0(void* table) throw(...);  // 14063c8a0
extern "C" void BSResource_EntryDB_Clear_3c7e0(void* table) throw(...);  // 14063c7e0
extern "C" void BSResource_ClearEntryArray_3c720(void* table) throw(...);  // 14063c720
extern "C" char BSResource_QPathSeparator(int separator) throw(...);  // 140ed79c0
extern "C" __declspec(dllimport) int toupper(int);

namespace app_resource_caching {
__forceinline void RemoveNameFoundSink(void* sink) noexcept { sub_140ecf7b0(sink); }
__forceinline void RemoveArchiveSink(void* sink) noexcept { BSResource_UnregisterNameFoundEventSink(sink); }
__forceinline void RemoveFileListSink(void* sink) noexcept { BSTEventSource_UnregisterSink_3e1e0(TESDataHandlerPostBuildFileListS_pInstance, sink); }

// The manager in parts, in the order of their addresses, each with what its destructor does.
template <char* kVtable> struct Sink {  // BSTEventSink
    const void* vtable;
    __forceinline ~Sink() { vtable = kVtable; }
};
struct Singleton {  // the one instance; no data of its own
    __forceinline ~Singleton() { g_pAppResourceCaching_Manager = nullptr; }
};
template <void (*Clear)(void*), size_t kSize> struct Member {
    unsigned char data[kSize];
    __forceinline ~Member() { Clear(data); }
};
struct TaskPointer {
    BSResource__CacheDrive__Task* task;
    __forceinline ~TaskPointer() {
        BSResource__CacheDrive__Task* last = task;
        if (last && _InterlockedExchangeAdd((volatile long*)&last->_refCount, -1) == 1)
            ((PolymorphicObject*)last)->DeletingDtor(1);
    }
};
typedef Sink<BSTEventSink_BSResource_NameFoundEvent_vftable> NameFoundSink;
typedef Sink<BSTEventSink_BSResource_ArchiveRegisteredEvent_vftable> ArchiveSink;
typedef Sink<BSTEventSink_TESDataHandlerPostBuildFileListEvent_vftable> FileListSink;

struct Manager : NameFoundSink, ArchiveSink, FileListSink, Singleton {
    uint64_t unk18[2];                                      // 18
    Member<BSResource_ClearEntryArray_3c720, 0x30> directoryMap;  // 28
    Member<BSResource_EntryDB_Clear_3c7e0, 0x30> fileMap;         // 58
    Member<BSResourceEntryArray_Clear_3c8a0, 0x28> unk88;         // 88
    Member<sub_14063c660, 0x60> unkB0;                            // B0
    TaskPointer task;                                       // 110
    unsigned char _pad_118[0x15];                           // 118
    bool enabled;                                           // 12D

    __forceinline ~Manager() {
        NameFoundSink::vtable = AppResourceCaching_Manager_vftable;
        ArchiveSink::vtable = AppResourceCaching_Manager_vftable_BSTEventSink;
        FileListSink::vtable = AppResourceCaching_Manager_vftable_BSTEventSink_2;
        if (enabled) {
            RemoveNameFoundSink(this);
            RemoveArchiveSink(static_cast<ArchiveSink*>(this));
            RemoveFileListSink(static_cast<FileListSink*>(this));
        }
    }
};
static_assert(sizeof(Manager) == sizeof(AppResourceCachingManager) && offsetof(Manager, task) == offsetof(AppResourceCachingManager, task), "Manager layout");
static_assert(offsetof(Manager, enabled) == offsetof(AppResourceCachingManager, enabled), "Manager layout");

// The path in capital letters, with the separator of the game.
__forceinline void Normalize(char* out, const char* path) {
    bool more = true;
    do {
        int c = *path++;
        switch (c) {
        default:
            if (c >= 'a' && c <= 'z') {
                *out = (char)toupper(c);
                break;
            }
            goto copy;
        case '/':
        case '\\':
            *out = BSResource_QPathSeparator(c);
            break;
        case 0:
            more = false;
        copy:
            *out = (char)c;
            break;
        }
        ++out;
    } while (more);
}
}  // namespace app_resource_caching

extern "C" int DAT_1432300d0;
extern "C" int DAT_1432300e4;
extern "C" int DAT_1432300f4;
extern "C" char str_1417ff758[];
extern "C" const char* BSResource_SkipPrefix_cdfc0(const char* path, const char* prefix) throw(...);  // 140ecdfc0
extern "C" void* BSResource_ID_ctor(clib::BSResource__ID* self, const char* path) throw(...);  // 140ed3e80
extern "C" bool BSScatterTable_Insert_3c000(void* table, const unsigned* directory, const unsigned* priority, void* policy) throw(...);  // 14063c000
extern "C" bool BSTScatterTable_InsertOrAssign_3c160(void* table, const clib::BSResource__ID* id, const unsigned* priority, void* policy) throw(...);  // 14063c160
extern "C" void BSResource_GetLocationRoot(BSResource__Location** root, bool unused) throw(...);  // 140ece4c0
extern "C" void AppResourceCaching_Manager_AddESMOp(AppResourceCachingManager* self, const char* path, BSResource__Location* location, unsigned int priority) throw(...);  // 14063cf00
extern "C" void AppResourceCaching_Manager_AddOp(AppResourceCachingManager* self, const char* path, BSResource__Location* location, unsigned int priority) throw(...);  // 14063d100

namespace app_resource_caching {
struct AssignPolicy {};  // the insert functions get the address of an empty object

// A name with a wildcard for the file is a whole directory; the next names have a wildcard only before the
// extension; everything else is one file that is cached at once.
__forceinline void RegisterName(const char* path) {
    AppResourceCachingManager* manager = g_pAppResourceCaching_Manager;
    if (!manager->enabled || !path || !*path)
        return;
    clib::BSResource__ID id;
    BSResource_ID_ctor(&id, BSResource_SkipPrefix_cdfc0(path, str_Data_copy3));
    if (id.fileCRC == (unsigned)g_AppResourceCaching_Manager_RegisterName_int) {
        AssignPolicy policy;
        unsigned directory = *(const unsigned*)id.dirCRC;
        BSScatterTable_Insert_3c000(&manager->directoryMap.pad08, &directory, &manager->nextPriority, &policy);
    } else if (id.ext == (unsigned)g_AppResourceCaching_Manager_RegisterName_int_2) {
        AssignPolicy policy;
        BSTScatterTable_InsertOrAssign_3c160(&manager->fileMap.pad08, &id, &manager->nextPriority, &policy);
    } else {
        BSResource__Location* root = nullptr;
        BSResource_GetLocationRoot(&root, false);
        if (id.ext == (unsigned)g_AppResourceCaching_Manager_RegisterName_int_3)
            AppResourceCaching_Manager_AddESMOp(manager, path, root, manager->nextPriority);
        else
            AppResourceCaching_Manager_AddOp(manager, path, root, manager->nextPriority);
    }
    ++manager->nextPriority;
}
}
