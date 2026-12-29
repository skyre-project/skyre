// Console: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Console.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with Console.cpp.
#include "types/Console.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char* ScriptCompiler_ctor(void* a);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" void BSFixedString_Release(void* str);
extern "C" void ReadConsoleFiles(const char* apUserName);
extern "C" void BSTEventSource_RegisterSink_44f40(void* rcx, void* rdx);
extern "C" unsigned int BSInputDeviceManager_GetKeyFromName(void* g, int d, void* r);
extern "C" void* DAT_143256090;
extern "C" void* DAT_1432560a0;
extern "C" char DAT_141970b20[];
extern "C" void* DAT_143204b30;
extern "C" int DAT_1420ba968;
extern "C" int DAT_1420ba96c;
extern "C" int DAT_1420ba970;
extern "C" int DAT_1420ba974;
extern "C" int DAT_1420ba978;
extern "C" int DAT_1420ba97c;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char* DAT_143255e38;

// sub_140909ba0  name: Console::InitModifierKeyCodes  // src: GUESS (confidence: medium) (looks up L/R Shift/Ctrl/Alt key names and stores each device key code in globals, then caches a resu)
// Init L/R Shift/Ctrl/Alt key codes into globals via a lazily built name table; caches a final lookup.
// static
char* Console::InitModifierKeyCodes() {
    SKD_FN(140909ba0);
    char** keyBuf;  // src: GUESS (medium) out-buffer reused for each key-name lookup
    char* name;  // src: GUESS (medium) final lookup result, cached in DAT_143255e38
    ReadConsoleFiles(0);
    if (g_pConsoleHotkeyManager == 0) {
        keyBuf = (char**)&g_ConsoleHotkeyManager;
        g_pConsoleHotkeyManager = &g_ConsoleHotkeyManager;
        g_ConsoleHotkeyManager = ConsoleHotkeyManager_vftable;
        BSTEventSource_RegisterSink_44f40(g_Main_ctor_ptr, &g_ConsoleHotkeyManager);
        g_pConsoleHotkeyManager = &g_ConsoleHotkeyManager;
    }
    {
        char** keyName = (char**)BSFixedString_ctor_b0f90(&keyBuf, "L-Shift");  // src: GUESS (medium) key name handle
        g_Console_InitModifierKeyCodes_int = BSInputDeviceManager_GetKeyFromName(g_Main_ctor_ptr, 0, keyName);
    }
    BSFixedString_Release(&keyBuf);
    {
        char** keyName = (char**)BSFixedString_ctor_b0f90(&keyBuf, "L-Ctrl");  // src: GUESS (medium) key name handle
        g_Console_InitModifierKeyCodes_int_2 = BSInputDeviceManager_GetKeyFromName(g_Main_ctor_ptr, 0, keyName);
    }
    BSFixedString_Release(&keyBuf);
    {
        char** keyName = (char**)BSFixedString_ctor_b0f90(&keyBuf, "L-Alt");  // src: GUESS (medium) key name handle
        g_Console_InitModifierKeyCodes_int_3 = BSInputDeviceManager_GetKeyFromName(g_Main_ctor_ptr, 0, keyName);
    }
    BSFixedString_Release(&keyBuf);
    {
        char** keyName = (char**)BSFixedString_ctor_b0f90(&keyBuf, "R-Shift");  // src: GUESS (medium) key name handle
        g_Console_InitModifierKeyCodes_int_4 = BSInputDeviceManager_GetKeyFromName(g_Main_ctor_ptr, 0, keyName);
    }
    BSFixedString_Release(&keyBuf);
    {
        char** keyName = (char**)BSFixedString_ctor_b0f90(&keyBuf, "R-Ctrl");  // src: GUESS (medium) key name handle
        g_Console_InitModifierKeyCodes_int_5 = BSInputDeviceManager_GetKeyFromName(g_Main_ctor_ptr, 0, keyName);
    }
    BSFixedString_Release(&keyBuf);
    {
        char** keyName = (char**)BSFixedString_ctor_b0f90(&keyBuf, "R-Alt");  // src: GUESS (medium) key name handle
        g_Console_InitModifierKeyCodes_int_6 = BSInputDeviceManager_GetKeyFromName(g_Main_ctor_ptr, 0, keyName);
    }
    BSFixedString_Release(&keyBuf);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    name = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, 0);  // src: GUESS (low)
    keyBuf = (char**)name;
    if (name) {
        name = ScriptCompiler_ctor(name);  // src: GUESS (low)
        g_Console_ptr = name;
    } else {
        g_Console_ptr = 0;
    }
    return name;  // src: GUESS (low)
}
