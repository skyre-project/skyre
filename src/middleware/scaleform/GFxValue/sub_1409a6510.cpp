// name: Journal_SystemTab_UpdateDisabledOptions  // src: GUESS (confidence: medium) (writes disabled for six controls by what the game allows now)
// sub_1409a6510: updates the "disabled" member on six GFxValue controls
#include "types/BGSSaveLoadManager.h"
#include "types/BSWin32SaveDataSystemUtility.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409a6510_GetSingleton: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409a6510_GetSingleton {
    unsigned char _pad_0[0x210];
    unsigned int userCount;  // 210  src: GUESS (low)
};
}

namespace {
// Struct_1409a6510_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a6510_self {
    unsigned char _pad_0[0x28];
    unsigned char controlData[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409a6510_self) == 0x30, "Struct_1409a6510_self layout");
}

extern "C" bool BGSSaveLoadManager_IsLoadingAllowed();  // 140623310
extern "C" bool BGSSaveLoadManager_TestSize(char* a);  // 140624780
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

extern "C" char* DAT_143223e60;

namespace {

struct GFxValue {
    void* pObjectInterface;
    uint32_t Type;
    uint32_t pad0C;
    void* Value;

    __forceinline GFxValue() : pObjectInterface(nullptr), Type(0) {}

    __forceinline GFxValue(const GFxValue& rhs)
        : pObjectInterface(nullptr), Type(rhs.Type), Value(rhs.Value) {
        if ((rhs.Type & 0x40) != 0) {
            pObjectInterface = rhs.pObjectInterface;
            GFxValue_ObjectInterface_ObjectAddRef(pObjectInterface, (char*)this, (int*)Value);
        }
    }

    __forceinline ~GFxValue() {
        if ((Type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, (int*)Value);
            pObjectInterface = nullptr;
        }
    }

    __forceinline void SetBoolean(bool v) {
        if ((Type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, (int*)Value);
            pObjectInterface = nullptr;
        }
        Type = 2;
        *(bool*)&Value = v;
    }

    __forceinline bool SetMember(const char* name, const GFxValue* pval) {
        return GFxValue_ObjectInterface_SetMember((void**)pObjectInterface, (char*)Value, (void*)name, (void*)pval, (Type & 0x8F) == 8);
    }
};

struct ControlData {
    GFxValue controls[6];
    char pad90[0x10];
    uint8_t byteA0;
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1409a6510(Struct_1409a6510_self* self) {
    ControlData** pData = (ControlData**)&self->controlData;
    GFxValue firstControl((*pData)->controls[0]);
    GFxValue secondControl((*pData)->controls[1]);
    GFxValue thirdControl((*pData)->controls[2]);
    GFxValue fourthControl((*pData)->controls[3]);
    GFxValue fifthControl((*pData)->controls[4]);
    GFxValue sixthControl((*pData)->controls[5]);
    uint8_t flag = (*pData)->byteA0;

    {
        GFxValue tmp;
        bool b = !((BGSSaveLoadManager*)pSaveLoadManager)->CanSaveGame();
        tmp.SetBoolean(b);
        secondControl.SetMember("disabled", &tmp);
        firstControl.SetMember("disabled", &tmp);
    }

    {
        GFxValue tmp;
        bool b = !BGSSaveLoadManager_IsLoadingAllowed() || BGSSaveLoadManager_TestSize(pSaveLoadManager);
        tmp.SetBoolean(b);
        thirdControl.SetMember("disabled", &tmp);
    }

    {
        GFxValue tmp;
        bool b = !flag && *(uint32_t*)&((Struct_1409a6510_GetSingleton*)(BSWin32SaveDataSystemUtility::GetSingleton()))->userCount != 0;
        tmp.SetBoolean(b);
        fourthControl.SetMember("disabled", &tmp);
        fifthControl.SetMember("disabled", &tmp);
        sixthControl.SetMember("disabled", &tmp);
    }
}
