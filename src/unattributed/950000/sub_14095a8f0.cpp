// name: MainMenu::OpenMainMenu  // src: GUESS (confidence: high) (shows the fader if needed and queues the show message for the main menu; bool goes into the message)
// Frame-update pass: gates on global state, resolves handle array entries, rebuilds the list and tears down temporaries.
#include "types/TESDataHandler.h"
#include "types/Struct_140352f10.h"
#include "types/TESFile.h"
#include "types/BSWin32SystemUtility.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_14095a8f0_DAT_143230530: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14095a8f0_DAT_143230530 {
    unsigned char _pad_0[0x11];
    unsigned char resetGame[0x7];  // 11  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Main)
};
static_assert(sizeof(Struct_14095a8f0_DAT_143230530) == 0x18, "Struct_14095a8f0_DAT_143230530 layout");
}
struct Main;
// Opaque_1401c09c0_unused_r9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c09c0_unused_r9;
// Opaque_1401c09c0_unused_r8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c09c0_unused_r8;
// Opaque_1401c0550_reserved3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c0550_reserved3;
// Opaque_1401c0550_reserved2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c0550_reserved2;
struct Struct_141169d20;
struct TESDataHandler;
struct IAllocatorFunctor;

extern "C" char TESDataHandler_CheckModsLoaded(TESDataHandler* owner, char checkFlag);  // 1401bfa00
extern "C" unsigned long long WritePluginsFile(long long* pluginList, Opaque_1401c0550_reserved2* p2, Opaque_1401c0550_reserved3* p3, void* written_slot);
extern "C" void ArchiveManager_OpenMasterArchives_c09c0(long long* names, char onlyStarred, Opaque_1401c09c0_unused_r8* unused_r8, Opaque_1401c09c0_unused_r9* unused_r9);
extern "C" unsigned int TESFile_SetChecked(char* a, char* b);  // 1401ce4e0
extern "C" long long ShowFaderMenu(char a1, char a2, float a3, char a4, float a5);  // 14098dd00
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" bool UI_GetMenuOpen_69530(char* self, Struct_141169d20* lookupKey);  // 141169530
extern "C" Struct_140352f10* SendUIMessage_6eb60(char* a1, int msgType, char payloadFlag);  // 14116eb60
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" bool BSSystemUtility_CallVirtualSlot8(void* a);  // 1415993d0
extern "C" bool ReturnFalse_99440(void* a);  // 141599440

extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char DAT_143258208;
extern "C" void* DAT_143258220;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char* DAT_14219e5c0;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" Main* DAT_143230530;

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
    __forceinline IAllocatorFunctor(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~IAllocatorFunctor() { vtbl = vtbl_1417e1408; }
};

namespace {
struct HeapAlloc {
    void* data;
    unsigned cap;
    unsigned pad;
    __forceinline HeapAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~HeapAlloc() { BSTArrayHeapAllocator_dtor(this); }
};

struct ArrayBase {
    unsigned size;
    unsigned pad;
    __forceinline ArrayBase() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrayBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct PtrArray : HeapAlloc, ArrayBase {
    __forceinline ~PtrArray() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

struct StrArray : HeapAlloc, ArrayBase {
    __forceinline ~StrArray() {
        char* p = (char*)data;
        if (p) {
            if (size) {
                unsigned long long n = size;
                do {
                    BSFixedString_Release((clib::BSFixedString*)p);
                    p += 8;
                    --n;
                } while (n);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};
}  // namespace

extern "C" char sub_14095a8f0(unsigned char mode /* src: GUESS (low) */) {
    unsigned char flag = mode;  // src: GUESS (low) copy of the argument, passed on below
    BSWin32SystemUtility* handle = BSWin32SystemUtility_func();  // src: GUESS (medium) global handle from the platform call
    bool isReady = ReturnFalse_99440(handle);  // src: GUESS (medium) readiness check on that handle
    char result = isReady;
    if (!pMainMenu_G) {
        if (!UI_GetMenuOpen_69530(UI_pInstance, (Struct_141169d20*)&g_pInterfaceStrings->faderMenu)) {
            ShowFaderMenu(0, 1, 0.0f, 1, 0.0f);
        }
        result = (char)SendUIMessage_6eb60((char*)&g_pInterfaceStrings->mainMenu, 1, flag);
        if (g_MainMenu_ProcessMessage_flag) {
            g_MainMenu_ProcessMessage_flag = 0;
            BSWin32SystemUtility* handle2 = BSWin32SystemUtility_func();  // src: GUESS (medium) second handle fetch after the flag reset
            result = BSSystemUtility_CallVirtualSlot8(handle2);
            if (result) {
                result = (char)SendUIMessage_6eb60((char*)&g_pInterfaceStrings->mainMenu, 9, 1);
            }
        }
    }
    if (isReady) {
        result = TESDataHandler_CheckModsLoaded(g_pTESDataHandler, 0);
        if (result) {
            StrArray names;  // src: GUESS (medium) list of names filled by the callee
            PtrArray entries;  // src: GUESS (medium) resolved pointers, rebuilt below
            ((void (*)(long long*, char))ArchiveManager_OpenMasterArchives_c09c0)((long long*)&names, 1);
            if (names.size) {
                const char** it = (const char**)names.data;  // src: GUESS (high) iterator over name strings
                const char** end = it + names.size;  // src: GUESS (high) one past the last name
                if (it != end) {
                    do {
                        TESFile* resolved = g_pTESDataHandler->GetListFile(*it);  // src: GUESS (medium) lookup result for this name
                        if (resolved) {
                            TESFile_SetChecked((char*)resolved, 0);
                            unsigned index;  // src: GUESS (medium) slot returned by the array insert
                            {
                                IAllocatorFunctor allocFunctor(&entries);  // src: GUESS (medium) scoped allocator for the insert
                                index = BSTArrayBase_AddUninitialized(&entries.size, &allocFunctor, entries.cap, 8);
                            }
                            if (index != 0xFFFFFFFF) {
                                ((char**)entries.data)[index] = (char*)resolved;
                            }
                        }
                        ++it;
                    } while (it != end);
                }
            }
            ((unsigned long long (*)(long long*))WritePluginsFile)((long long*)&entries);
            *(unsigned short*)((Struct_14095a8f0_DAT_143230530*)appMain)->resetGame = 0x101;
        }
    }
    return result;
}
