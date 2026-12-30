// name: Journal_Settings_FillAudioOptions  // src: GUESS (confidence: medium) (writes type, value and defaultVal of the audio sliders and adds one for each sound category)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409aaf70: populates GFxValue slider defaults ("type", "value", "defaultVal") and dispatches visitor over array at DAT_14219ded8+0xC40
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409aaf70_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409aaf70_ret {
    unsigned char _pad_0[0x170];
    float volume;  // 170  src: GUESS (low)
};
}

namespace {
// Struct_1409aaf70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409aaf70_a1 {
    unsigned char _pad_0[0x28];
    void* movieValue;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1409aaf70_a1) == 0x30, "Struct_1409aaf70_a1 layout");
}

extern "C" long long Journal_Settings_AddSoundCategory(char* visitor, char* soundCategory);  // 1409ab8b0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" char GFxValue_ObjectInterface_GetElement(void** rootHandle, void* arrayObj, int index, void* tag);  // 140cf5820
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

extern "C" float DAT_1418a6e78;
extern "C" char DAT_141989920[];

namespace {

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    union {
        double NValue;
        void* pData;
    };

    __forceinline GFxValue() : pObjectInterface(nullptr), Type(0) {}

    __forceinline GFxValue(const GFxValue& rhs)
        : pObjectInterface(nullptr), Type(rhs.Type), pData(rhs.pData) {
        if ((rhs.Type & 0x40) != 0) {
            pObjectInterface = rhs.pObjectInterface;
            GFxValue_ObjectInterface_ObjectAddRef(pObjectInterface, (char*)this, (int*)pData);
        }
    }

    __forceinline ~GFxValue() {
        if ((Type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, (int*)pData);
            pObjectInterface = nullptr;
        }
    }

    __forceinline void SetNumber(double val) {
        if ((Type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, (int*)pData);
            pObjectInterface = nullptr;
        }
        Type = 3;
        NValue = val;
    }

    __forceinline bool SetMember(const char* name, const GFxValue* pval) {
        return GFxValue_ObjectInterface_SetMember((void**)pObjectInterface, (char*)pData, (void*)name, (void*)pval, (Type & 0x8F) == 8);
    }
};

struct Visitor {
    void* unk00;
    GFxValue val;
    GFxValue* target;

    __forceinline Visitor(void* a1, GFxValue* t) : unk00(a1), val(), target(t) {}
    __forceinline ~Visitor() {}
};

struct ArrayHolder {
    char pad[0xC40];
    char** data;
    unsigned int cap;
    unsigned int padC4C;
    unsigned int size;

    __forceinline char** begin() const {
        return size ? data : nullptr;
    }

    __forceinline char** end() const {
        return size ? data + size : nullptr;
    }
};

}  // namespace

extern "C" ArrayHolder* DAT_14219ded8;

extern "C" void sub_1409aaf70(Struct_1409aaf70_a1* entry /* src: GUESS (medium) */) {
    GFxValue value(*(const GFxValue*)entry->movieValue);
    if ((value.Type & 0x8F) == 7) {
        GFxValue pval;
        GFxValue numberValue;
        if (GFxValue_ObjectInterface_GetElement((void**)value.pObjectInterface, value.pData, 0, &pval)) {
            numberValue.SetNumber(27.0);
            pval.SetMember(str_ID_2, &numberValue);

            float volume = ((Struct_1409aaf70_ret*)(BSAudioManager_GetSingleton_ca610()))->volume;
            numberValue.SetNumber(volume);
            pval.SetMember("value", &numberValue);

            double defVal = kFloat_1_copy8;
            numberValue.SetNumber(defVal);
            pval.SetMember("defaultVal", &numberValue);
        }

        Visitor vis(((void*)entry), &value);
        ArrayHolder* mgr = g_pTESDataHandler;
        char** it = mgr->begin();
        while (it != mgr->end()) {
            if ((unsigned int)Journal_Settings_AddSoundCategory((char*)&vis, *it) == 1) {
                ++it;
            } else {
                it = mgr->end();
            }
        }
    }
}
