// name: ModManagerMenu_RemoveLibraryEntry  // src: GUESS (confidence: medium) (takes the entry with the same contentId out of the movie's list and calls onDataCategoryUpdate)
// sub_1405b3460: removes an entry matching contentId from the Scaleform entries array and invokes onDataCategoryUpdate
#include <stdint.h>
#include "global_names.h"  // global names

struct VObj;

extern "C" unsigned int GFxValue_ObjectInterface_GetArraySize(char* a, char* b);  // 140cf54a0
extern "C" char GFxValue_ObjectInterface_GetElement(void** rootHandle, void* arrayObj, int index, void* tag);  // 140cf5820
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char GFxValue_ObjectInterface_RemoveElements(void* unused, char* o, unsigned start, int count);  // 140cf6f40
extern "C" const char* sub_1405b8110(void* a1);

extern "C" void** DAT_1432111b0;
extern "C" unsigned int DAT_1432111b8;
extern "C" char* DAT_1432111c0;
extern "C" void** DAT_1432111e0;
extern "C" void* DAT_1432111f0;

namespace {

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad0C;
    union {
        long long IntVal;
        double NumVal;
        const char* pString;
        const char** pStringManaged;
        void* pData;
    };

    __forceinline GFxValue() : pObjectInterface(nullptr), Type(0) {}

    __forceinline explicit GFxValue(double v) : pObjectInterface(nullptr), Type(3), NumVal(v) {}

    __forceinline ~GFxValue() {
        if ((Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, (int*)pData);
            pObjectInterface = nullptr;
        }
    }

    __forceinline bool IsDisplayObject() const {
        return (Type & 0x8F) == 8;
    }

    __forceinline bool GetMember(const char* name, GFxValue* pval) const {
        return GFxValue_ObjectInterface_GetMember((void**)pObjectInterface, (VObj*)pData, (void*)name, (char*)pval, IsDisplayObject());
    }

    __forceinline bool GetElement(unsigned int idx, GFxValue* pval) const {
        return GFxValue_ObjectInterface_GetElement((void**)pObjectInterface, pData, idx, pval) != 0;
    }

    __forceinline unsigned int GetArraySize() const {
        return GFxValue_ObjectInterface_GetArraySize((char*)pObjectInterface, (char*)pData);
    }

    __forceinline bool RemoveElements(unsigned int idx, int count) {
        return GFxValue_ObjectInterface_RemoveElements(pObjectInterface, (char*)pData, idx, count) != 0;
    }

    __forceinline const char* GetString() const {
        if ((Type >> 6) & 1) {
            return *pStringManaged;
        }
        return pString;
    }
};

}  // namespace

extern "C" void sub_1405b3460(GFxValue* root /* src: GUESS (medium) */) {
    GFxValue entries;
    GFxValue elem0;
    GFxValue elem;
    GFxValue targetId;
    GFxValue curId;

    GFxValue_ObjectInterface_GetElement(g_ModManagerMenu_Close_data, g_ModManagerMenu_StartLibrary_ptr, 0, &elem0);
    elem0.GetMember("entries", &entries);
    root->GetMember("contentId", &targetId);

    unsigned int foundIdx = 0xFFFFFFFF;
    unsigned int size = entries.GetArraySize();
    unsigned int i = 0;
    do {
        if (i >= size)
            break;
        entries.GetElement(i, &elem);
        elem.GetMember("contentId", &curId);
        const char* s1 = curId.GetString();
        const char* s2 = sub_1405b8110(&targetId);
        unsigned int nextFound = i;
        if (s1 != s2)
            nextFound = foundIdx;
        foundIdx = nextFound;
        ++i;
    } while (foundIdx == 0xFFFFFFFF);

    if (foundIdx != 0xFFFFFFFF) {
        entries.RemoveElements(foundIdx, 1);
    }

    GFxValue arg(0.0);
    GFxValue_ObjectInterface_Invoke(
        g_ModManagerMenu_Call_pGFxVal,
        g_ModManagerMenu_Call_ptr,
        0,
        "onDataCategoryUpdate",
        (char*)&arg,
        1,
        (g_ModManagerMenu_Call_int_2 & 0x8F) == 8);
}
