// name: ContentMenu_LogIn  // src: GUESS (confidence: medium) (starts the login with name and password; returns 0 when one is empty)
// sub_140572570: initiates BNet login and stores credentials
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140572570_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140572570_a1 {
    unsigned char _pad_0[0x68];
    void* rootInterface;                        // 68  src: GUESS (medium)
    unsigned char rootType;                // 70  src: GUESS (medium)
    unsigned char _pad_71[0x7];
    char* rootObject;  // 78  src: GUESS (medium)
    unsigned char _pad_80[0xA0];
    unsigned int unk120;  // 120
    unsigned char _pad_124[0x4];
    unsigned char userName[0x10];         // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char loginArgument[0x8];          // 138  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140572570_a1) == 0x140, "Struct_140572570_a1 layout");
}

struct BSStr {
    char* data;
    unsigned short len;
    unsigned short cap;
    unsigned int pad;
};

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" long long ContentMenu_ShowSpinner(char* menu, long long payload);  // 140570330
extern "C" void ContentMenu_OnLoginError(char* a1, unsigned code);  // 1405727a0
extern "C" long long sub_1405f6870(char* self, unsigned requestId, unsigned char* name, void* argument);
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

extern "C" char* DAT_1432049c0;
extern "C" char DAT_141b58020;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {
struct TempBSStr {
    BSStr s;
    __forceinline TempBSStr(const char* src) {
        s.data = nullptr;
        *(unsigned int*)&s.len = 0;
        BSString_Set_0d710(&s, src, 0);
    }
    __forceinline ~TempBSStr() {
        char* p = s.data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
        }
    }
};

struct GFxVal {
    void* p0;
    unsigned int type;
    unsigned int pad;
    const char* val;

    __forceinline GFxVal(const char* s) : p0(nullptr), type(4), val(s) {}
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, (int*)val);
        }
    }
};
}

extern "C" bool sub_140572570(Struct_140572570_a1* menu /* src: GUESS (medium) */, const char* userName /* src: GUESS (medium) */, const char* argument /* src: GUESS (medium) */) {
    if (!userName || !*userName || !argument || !*argument)
        return false;

    long long res = sub_1405f6870(g_pRequester, 0x65, (unsigned char*)userName, (void*)argument);

    {
        TempBSStr t1(userName);
        const char* src1 = t1.s.data ? t1.s.data : &str_Empty_19;
        BSString_Set_0d710((BSStr*)&menu->userName, src1, 0);
    }

    {
        TempBSStr t2(argument);
        const char* src2 = t2.s.data ? t2.s.data : &str_Empty_19;
        BSString_Set_0d710((BSStr*)&menu->loginArgument, src2, 0);
    }

    if (res != -1) {
        ContentMenu_ShowSpinner((char*)menu, (long long)"$Logging you in...");
        return true;
    }

    if (menu->unk120 != 0) {
        GFxVal arg("BNET_UNKNOWN_ERROR");
        bool resolve = (menu->rootType & 0x8F) == 8;
        GFxValue_ObjectInterface_Invoke((void**)menu->rootInterface, menu->rootObject, 0, "ShowLoginScreen_AfterFailure", (char*)&arg, 1, resolve);
    } else {
        ContentMenu_OnLoginError((char*)menu, 0x1E);
    }

    return false;
}
