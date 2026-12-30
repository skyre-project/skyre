// name: ContentMenu_SetDetailImageLoadState  // src: GUESS (confidence: medium) (finds the image in detailedImages, writes its imageLoadState and calls onDataObjectChange when all are there)
// sub_1405741b0: updates imageLoadState on matching gallery/detailedImages GFxValue entries and fires onDataObjectChange when all are loaded
#include <string.h>
#include <stdint.h>

namespace {
struct VObj;
}

extern "C" unsigned int GFxValue_ObjectInterface_GetArraySize(char* a, char* b);  // 140cf54a0
extern "C" char GFxValue_ObjectInterface_GetElement(void** rootHandle, void* arrayObj, int index, void* tag);  // 140cf5820
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

namespace {

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    union {
        double NValue;
        const char* pString;
        const char** pStringManaged;
        void* pData;
    } mValue;

    __forceinline GFxValue() : pObjectInterface(nullptr), Type(0) {}

    __forceinline explicit GFxValue(double v) : pObjectInterface(nullptr), Type(3) {
        mValue.NValue = v;
    }

    __forceinline ~GFxValue() {
        if (Type & 0x40) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, (int*)mValue.pData);
            pObjectInterface = nullptr;
        }
    }

    __forceinline bool IsDisplayObject() const {
        return (Type & 0x8F) == 8;
    }

    __forceinline bool IsObject() const {
        unsigned int t = (Type & 0x8F) - 6;
        return t <= 2;
    }

    __forceinline const char* GetString() const {
        if (Type & 0x40)
            return *mValue.pStringManaged;
        else
            return mValue.pString;
    }

    __forceinline double GetNumber() const {
        return mValue.NValue;
    }

    __forceinline bool GetMember(const char* name, GFxValue* pval) const {
        return GFxValue_ObjectInterface_GetMember((void**)pObjectInterface, (VObj*)mValue.pData, (void*)name, (char*)pval, IsDisplayObject());
    }

    __forceinline bool SetMember(const char* name, const GFxValue& val) {
        return GFxValue_ObjectInterface_SetMember((void**)pObjectInterface, (char*)mValue.pData, (void*)name, (void*)&val, IsDisplayObject());
    }

    __forceinline unsigned int GetArraySize() const {
        return GFxValue_ObjectInterface_GetArraySize((char*)pObjectInterface, (char*)mValue.pData);
    }

    __forceinline bool GetElement(unsigned int idx, GFxValue* pval) const {
        return GFxValue_ObjectInterface_GetElement((void**)pObjectInterface, mValue.pData, idx, pval) != 0;
    }

    __forceinline bool Invoke(const char* name, GFxValue* presult, const GFxValue* pargs, unsigned int nargs) {
        return GFxValue_ObjectInterface_Invoke((void**)pObjectInterface, (char*)mValue.pData, (long long)presult, name, (char*)pargs, nargs, IsDisplayObject()) != 0;
    }
};

}  // namespace

extern "C" void sub_1405741b0(const char* owner /* src: GUESS (medium) */, bool loaded /* src: GUESS (medium) */, const char* textureName /* src: GUESS (medium) */, GFxValue* dataObject /* src: GUESS (medium) */) {
    GFxValue images;
    GFxValue elem;
    bool allLoaded = true;

    dataObject->GetMember("detailedImages", &images);
    if (!images.IsObject()) {
        dataObject->GetMember("gallery", &images);
    }

    unsigned int size = images.GetArraySize();
    for (unsigned int i = 0; i < size; ++i) {
        GFxValue val;
        images.GetElement(i, &elem);
        elem.GetMember("imageTextureName", &val);
        if (!_stricmp(val.GetString(), textureName)) {
            GFxValue stateVal((double)(unsigned int)(loaded * 2));
            elem.SetMember("imageLoadState", stateVal);
        }
        if (elem.GetMember("imageLoadState", &val) && val.GetNumber() != 2.0) {
            allLoaded = false;
        }
    }

    if (allLoaded) {
        GFxValue* root = (GFxValue*)(owner + 0x50);
        root->Invoke("onDataObjectChange", nullptr, dataObject, 1);
    }
}
