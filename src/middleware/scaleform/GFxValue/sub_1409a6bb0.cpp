// name: Journal_SystemTab_SetHelpText  // src: GUESS (confidence: medium) (writes title and text of the chosen help entry into the movie's text fields)
// sub_1409a6bb0: populates Scaleform UI text fields with help/tutorial entry title and description
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409a6bb0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a6bb0_item {
    unsigned char _pad_0[0x20];
    void* fullName;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned char description[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409a6bb0_item) == 0x38, "Struct_1409a6bb0_item layout");
}

namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;

    __forceinline BSStr() : data(nullptr), len(0), cap(0) {}
    __forceinline ~BSStr();

    __forceinline uint32_t length() const {
        if (len == 0xFFFF) {
            return strlen(data);
        }
        return len;
    }
};
}

extern "C" void* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" char TESDescription_GetDescription(char* self, BSStr* outStr, char* form, int subRecordType);  // 1401e1380
extern "C" long long BGSListForm_GetItemAtIndex_20210(char* self, unsigned idx);  // 140320210
extern "C" unsigned int BGSListForm_QSizeOfArray(char* a);  // 140320390
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" bool BSInputManager_IsGamepadConnected(char* self);  // 140cf9840

extern "C" char* DAT_143204b30;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];

namespace {
BSStr::~BSStr() {
    char* p = data;
    if (p) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
    }
}

struct GFxVal {
    void* pInterface;
    uint32_t type;
    uint32_t pad;
    union {
        double num;
        const char* str;
        void* obj;
        int* iobj;
        char* cobj;
    };

    __forceinline GFxVal() : pInterface(nullptr), type(0), obj(nullptr) {}

    __forceinline GFxVal(const GFxVal& other) {
        pInterface = nullptr;
        type = other.type;
        obj = other.obj;
        if ((other.type & 0x40) != 0) {
            pInterface = other.pInterface;
            GFxValue_ObjectInterface_ObjectAddRef(pInterface, (char*)this, iobj);
        }
    }

    __forceinline ~GFxVal() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pInterface, (char*)this, iobj);
            pInterface = nullptr;
        }
    }

    __forceinline void SetString(const char* s) {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pInterface, (char*)this, iobj);
            pInterface = nullptr;
        }
        type = 4;
        str = s;
    }
};

struct GFxParams {
    char pad[0x28];
    GFxVal* args;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1409a6bb0(GFxParams* params) {
    GFxVal indexVal(params->args[0]);
    GFxVal titleField(params->args[1]);
    GFxVal textField(params->args[2]);

    bool isGamepad = BSInputManager_IsGamepadConnected(g_Main_ctor_ptr);
    char* list1 = (char*)BGSDefaultObjectManager_GetDefaultObject((int)isGamepad + 0xBA);
    if (list1 && (indexVal.type & 0x8F) == 3 && (titleField.type & 0x8F) != 0 && (textField.type & 0x8F) != 0) {
        unsigned int idx = indexVal.num;
        char* list2 = nullptr;
        Struct_1409a6bb0_item* item = nullptr;
        if (idx < BGSListForm_QSizeOfArray(list1) ||
            (list2 = (char*)BGSDefaultObjectManager_GetDefaultObject(0x173)) == nullptr ||
            (item = (Struct_1409a6bb0_item*)BGSListForm_GetItemAtIndex_20210(list2, idx - BGSListForm_QSizeOfArray(list1))) == nullptr) {
            item = (Struct_1409a6bb0_item*)BGSListForm_GetItemAtIndex_20210(list1, idx);
        }

        BSStr descStr;
        GFxVal titleVal;
        GFxVal descVal;

        if (item) {
            const char* title = (*(const char* (**)(char*))((void**)item->fullName + 5))((char*)&item->fullName);
            titleVal.SetString(title);

            TESDescription_GetDescription((char*)&item->description, &descStr, nullptr, 0x43534544);

            uint32_t i = 0;
            uint16_t rawLen = descStr.len;
            char* p = descStr.data;
            while (true) {
                uint32_t len1;
                if (rawLen == 0xFFFF) {
                    size_t l = -1;
                    do {
                        ++l;
                    } while (p[l] != 0);
                    len1 = l;
                } else {
                    len1 = rawLen;
                }
                if (i >= len1)
                    break;

                size_t offset = p ? i : 0;
                if (p[offset] == '\r' && p) {
                    uint32_t len2;
                    if (rawLen == 0xFFFF) {
                        size_t l = -1;
                        do {
                            ++l;
                        } while (p[l] != 0);
                        len2 = l;
                    } else {
                        len2 = rawLen;
                    }
                    if (i < len2) {
                        p[i] = ' ';
                        rawLen = descStr.len;
                        p = descStr.data;
                    }
                }
                ++i;
            }

            const char* cstr = p ? p : str_Empty_19;
            descVal.SetString(cstr);
        }

        GFxValue_ObjectInterface_Invoke((void**)titleField.pInterface, titleField.cobj, 0, "SetText", (char*)&titleVal, 1, (titleField.type & 0x8F) == 8);
        GFxValue_ObjectInterface_SetMember((void**)textField.pInterface, textField.cobj, "text", &descVal, (textField.type & 0x8F) == 8);
    }
}
