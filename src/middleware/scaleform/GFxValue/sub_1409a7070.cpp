// name: Journal_SystemTab_SetHelpTopicText  // src: GUESS (confidence: medium) (writes title (SetText) and text of the chosen help topic)
// sub_1409a7070: Scaleform native callback populating title ("SetText") and description ("text") from an entry at 0x171/0x172
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409a7070_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a7070_a1 {
    unsigned char _pad_0[0x28];
    void* args;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409a7070_a1) == 0x30, "Struct_1409a7070_a1 layout");
}

namespace {
// Struct_1409a7070_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a7070_item {
    unsigned char _pad_0[0x20];
    long long fullName;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned char description[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409a7070_item) == 0x38, "Struct_1409a7070_item layout");
}

struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

extern "C" void* DAT_143223e10;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];

extern "C" void* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" char TESDescription_GetDescription(char* self, BSStr* outStr, char* form, int subRecordType);  // 1401e1380
extern "C" long long BGSListForm_GetItemAtIndex_20210(char* self, unsigned idx);  // 140320210
extern "C" bool Upsell_IsAvailable(void* self);  // 140611be0
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

namespace {

struct GFxValue {
    void* obj;
    uint32_t type;
    uint32_t pad;
    union {
        double num;
        const char* str;
        void* ptr;
        int* iptr;
    } val;

    __forceinline GFxValue() : obj(nullptr), type(0) {}

    __forceinline GFxValue(const GFxValue& rhs) : obj(nullptr), type(rhs.type) {
        val.ptr = rhs.val.ptr;
        if ((rhs.type & 0x40) != 0) {
            obj = rhs.obj;
            GFxValue_ObjectInterface_ObjectAddRef(obj, (char*)this, val.iptr);
        }
    }

    __forceinline ~GFxValue() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, val.iptr);
            obj = nullptr;
        }
    }

    __forceinline void SetString(const char* s) {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, val.iptr);
            obj = nullptr;
        }
        type = 4;
        val.str = s;
    }

    __forceinline bool Invoke(const char* name, GFxValue* args, unsigned count) {
        return GFxValue_ObjectInterface_Invoke((void**)obj, (char*)val.ptr, 0, name, (char*)args, count, (type & 0x8F) == 8) != 0;
    }

    __forceinline bool SetMember(const char* name, const GFxValue* v) {
        return GFxValue_ObjectInterface_SetMember((void**)obj, (char*)val.ptr, (void*)name, (void*)v, (type & 0x8F) == 8);
    }
};

struct BSStringHolder {
    BSStr s;

    __forceinline BSStringHolder() {
        s.data = nullptr;
        *(uint32_t*)&s.len = 0;
    }

    __forceinline ~BSStringHolder() {
        char* p = s.data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
            s.data = nullptr;
        }
    }

    __forceinline uint32_t Length() const {
        if (s.len == 0xFFFF) {
            return strlen(s.data);
        }
        return s.len;
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1409a7070(Struct_1409a7070_a1* entry /* src: GUESS (medium) */) {
    bool isNotFlag = !Upsell_IsAvailable(g_ReleaseHeldObjectAndClearGlobal_pMainMenu);
    GFxValue* args = (GFxValue*)entry->args;

    GFxValue indexArg(args[0]);
    GFxValue titleField((GFxValue*)entry->args + 1 ? ((GFxValue*)entry->args)[1] : args[1]);
    GFxValue descField(((GFxValue*)entry->args)[2]);

    void* mgr = BGSDefaultObjectManager_GetDefaultObject((int)isNotFlag + 0x171);
    if (mgr) {
        if ((indexArg.type & 0x8F) == 3 && (titleField.type & 0x8F) != 0 && (descField.type & 0x8F) != 0) {
            Struct_1409a7070_item* item = (Struct_1409a7070_item*)BGSListForm_GetItemAtIndex_20210((char*)mgr, indexArg.val.num);
            if (item) {
                GFxValue val;
                const char* title = (*(const char* (**)(long long))(item->fullName + 0x28))((long long)&item->fullName);
                val.SetString(title);
                titleField.Invoke("SetText", &val, 1);

                BSStringHolder desc;
                TESDescription_GetDescription((char*)&item->description, &desc.s, nullptr, 0x43534544);

                unsigned int i = 0;
                uint16_t rawLen = desc.s.len;
                char* data = desc.s.data;
                while (true) {
                    uint32_t len1;
                    if (rawLen == 0xFFFF) {
                        uint64_t l = ~0ULL;
                        do {
                            ++l;
                        } while (data[l] != 0);
                        len1 = l;
                    } else {
                        len1 = rawLen;
                    }
                    if (i >= len1)
                        break;

                    uint64_t idx = data ? i : 0;
                    if (data[idx] == '\r' && data) {
                        uint32_t len2;
                        if (rawLen == 0xFFFF) {
                            uint64_t l = ~0ULL;
                            do {
                                ++l;
                            } while (data[l] != 0);
                            len2 = l;
                        } else {
                            len2 = rawLen;
                        }
                        if (i < len2) {
                            data[i] = ' ';
                            rawLen = desc.s.len;
                            data = desc.s.data;
                        }
                    }
                    ++i;
                }

                const char* textPtr = str_Empty_19;
                if (data)
                    textPtr = data;
                val.SetString(textPtr);
                descField.SetMember("text", &val);
            }
        }
    }
}
