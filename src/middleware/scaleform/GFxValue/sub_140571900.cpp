// name: ContentMenu_UpdateLibraryEntry  // src: GUESS (confidence: medium) (finds the list entry with a file name and changes its text and dataObj)
// Finds an entry in a GFxValue array matching filename and updates its text and dataObj members.
#include <string.h>
#include <stdint.h>

namespace {
// Struct_140571900_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140571900_a1 {
    unsigned char _pad_0[0x80];
    void* arrayInterface;                        // 80  src: GUESS (medium)
    unsigned int arrayType;                 // 88  src: GUESS (medium)
    unsigned char _pad_8C[0x4];
    void* arrayObject;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_140571900_a1) == 0x98, "Struct_140571900_a1 layout");
}

namespace {
struct VObj;
}

extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" unsigned int GFxValue_ObjectInterface_GetArraySize(char* a, char* b);  // 140cf54a0
extern "C" char GFxValue_ObjectInterface_GetElement(void** rootHandle, void* arrayObj, int index, void* tag);  // 140cf5820
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

namespace {
struct GFxVal {
    void** ctx;
    uint32_t type;
    uint32_t pad;
    union {
        VObj* obj;
        char* str;
        char** pstr;
        int* data;
        char* slot2;
    };

    __forceinline GFxVal() : ctx(nullptr), type(0) {}
    __forceinline ~GFxVal() {
        if (((uint8_t)(type >> 6)) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(ctx, (char*)this, data);
            ctx = nullptr;
        }
    }
    __forceinline bool IsDisplayObj() const {
        return (uint8_t)(type & 0x8f) == 8;
    }
    __forceinline bool GetMember(const char* name, GFxVal* out) {
        return GFxValue_ObjectInterface_GetMember(ctx, obj, (void*)name, (char*)out, IsDisplayObj());
    }
    __forceinline bool SetMember(const char* name, GFxVal* val) {
        return GFxValue_ObjectInterface_SetMember(ctx, slot2, (void*)name, val, IsDisplayObj());
    }
};
}

extern "C" void sub_140571900(Struct_140571900_a1* menu /* src: GUESS (high) */, const char* fileName /* src: GUESS (high) */, GFxVal* dataObject /* src: GUESS (high) */) {
    unsigned int count;
    if ((menu->arrayType & 0x8f) == 7)
        count = GFxValue_ObjectInterface_GetArraySize((char*)menu->arrayInterface, (char*)menu->arrayObject);
    else
        count = 0;

    for (unsigned int i = 0; i < count; ++i) {
        GFxVal elem;
        GFxVal fileVal;
        GFxVal textVal;
        GFxValue_ObjectInterface_GetElement((void**)menu->arrayInterface, menu->arrayObject, i, &elem);
        elem.GetMember("filename", &fileVal);
        const char* str = (((uint8_t)(fileVal.type >> 6)) & 1) ? *fileVal.pstr : fileVal.str;
        if (!_stricmp(fileName, str)) {
            dataObject->GetMember("text", &textVal);
            elem.SetMember("text", &textVal);
            elem.SetMember("dataObj", dataObject);
        }
    }
}
