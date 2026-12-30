// name: MapMarker_AddDescriptionItem  // src: GUESS (confidence: medium) (adds an object with Item and Value to the movie's array)
// Pushes a new GFxValue{"Item": a2, "Value": *a3} onto GFxValue array a1
#include <stdint.h>

namespace {
// Struct_14099ab10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14099ab10_a1 {
    void* objectInterface;                        // 00  src: GUESS (medium)
    unsigned int valueType;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* objectData;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14099ab10_a1) == 0x18, "Struct_14099ab10_a1 layout");
}

extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" bool GFxValue_ObjectInterface_PushBack(void** a, char* obj, void* c);  // 140cf6ab0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

namespace {
struct GFxVal {
    void** mgr;
    uint32_t type;
    uint32_t pad;
    char* data;

    __forceinline ~GFxVal() {
        if (((type >> 6) & 1) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(mgr, (char*)this, (int*)data);
        }
    }
};
}  // namespace

extern "C" void sub_14099ab10(Struct_14099ab10_a1* descriptions /* src: GUESS (medium) */, char* label /* src: GUESS (medium) */, void* payload /* src: GUESS (medium) */, void* movieView /* src: GUESS (medium) */) {
    if (movieView && (descriptions->valueType & 0x8F) == 7) {
        GFxVal obj;
        obj.mgr = nullptr;
        obj.type = 0;
        (*(void (**)(void*, GFxVal*, void*, void*, int))(*(char**)movieView + 0x68))(movieView, &obj, nullptr, nullptr, 0);
        {
            GFxVal itemVal;
            itemVal.mgr = nullptr;
            itemVal.type = 4;
            itemVal.data = label;
            GFxValue_ObjectInterface_SetMember(obj.mgr, obj.data, "Item", &itemVal, (obj.type & 0x8F) == 8);
        }
        GFxValue_ObjectInterface_SetMember(obj.mgr, obj.data, "Value", payload, (obj.type & 0x8F) == 8);
        GFxValue_ObjectInterface_PushBack((void**)descriptions->objectInterface, (char*)descriptions->objectData, &obj);
    }
}
