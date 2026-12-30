// name: FloatingQuestMarker::Init  // src: LE_MAP (?Init@FloatingQuestMarker@@QAEXXZ, matched by unique string "FloatingQuestMarkerInstance")
// Reconstructs sub_140939b00: initializes HUD floating quest marker bounds and 48 target instances via Scaleform GFxValue.
#include "types/FloatingQuestMarker.h"
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140939b00_rectBuf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140939b00_rectBuf {
    float left;                        // 00  src: GUESS (medium)
    float top;                        // 04  src: GUESS (medium)
    float right;                        // 08  src: GUESS (medium)
    float bottom;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140939b00_rectBuf) == 0x10, "Struct_140939b00_rectBuf layout");
}

namespace {
struct VObj;
}

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void ClearArrayEntries(void* arrayBase, unsigned int start, unsigned int count);  // 14093c860
extern "C" __int64 BSTArray_GFxValue_ConstructElements(__int64* elements, unsigned int start, unsigned int numElements);  // 14093c910
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" bool GFxValue_ObjectInterface_AttachMovie(void* pObj, void* pThis, void* pVal, const char* sym, const char* name, unsigned int depth, const void* initArgs);  // 140cf3ba0
extern "C" char GFxValue_ObjectInterface_GetDisplayInfo(unsigned long long* self, void* pdata, char* pinfo);  // 140cf5500
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetDisplayInfo(unsigned long long* self, void* pdata, const char* info);  // 140cf7330
extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350

namespace {

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad;
    union {
        double NValue;
        void* pData;
        unsigned long long u64;
    };

    __forceinline GFxValue() : pObjectInterface(nullptr), Type(0) {}

    __forceinline ~GFxValue() {
        if ((Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, (int*)pData);
            pObjectInterface = nullptr;
        }
    }

    __forceinline GFxValue& operator=(const GFxValue& other) {
        if (this != &other) {
            if ((Type >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, (int*)pData);
                pObjectInterface = nullptr;
            }
            Type = other.Type;
            u64 = other.u64;
            if ((other.Type >> 6) & 1) {
                pObjectInterface = other.pObjectInterface;
                GFxValue_ObjectInterface_ObjectAddRef(other.pObjectInterface, (char*)this, (int*)pData);
            }
        }
        return *this;
    }
};

struct DisplayInfo {
    double Vars[12];
    char Mat3D[64];
    char Mat4D[64];
    unsigned short Flags;

    __forceinline DisplayInfo() {
        NiMatrix4_SetIdentity(Mat3D);
        NiMatrix4_SetIdentity(Mat4D);
        Flags = 0;
    }
};

struct ArrayHeader {
    GFxValue* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
};

}  // namespace

extern "C" void sub_140939b00(FloatingQuestMarker* marker /* src: GUESS (medium) */) {
    if ((marker->root.type & 0x8F) != 8)
        return;

    ArrayHeader* arr = (ArrayHeader*)&marker->markerClips;
    unsigned int curSize = arr->size;
    if (curSize != 0x30) {
        unsigned int curCap = arr->cap;
        if (curCap >= 0x30) {
            if (curSize > 0x30) {
                BSTArray_GFxValue_ConstructElements((__int64*)arr, 0x30, curSize - 0x30);
                arr->size = 0x30;
                goto after_resize;
            }
        } else {
            bool ok;
            if (curCap)
                ok = BSTArrayHeapAllocator_Reallocate((void**)arr, 0x30, curSize, 0, 0, 0x18);
            else
                ok = BSTArrayHeapAllocator_Allocate((void**)arr, 0x30, 0x18);
            if (!ok)
                goto after_resize;
            curSize = arr->size;
        }
        ClearArrayEntries(arr, curSize, 0x30 - curSize);
        arr->size = 0x30;
    } else {
        arr->size = 0x30;
    }

after_resize:
    GFxValue tlX;
    GFxValue tlY;
    GFxValue brX;
    GFxValue brY;

    if (GFxValue_ObjectInterface_GetMember((void**)marker->root.objectInterface, (VObj*)marker->root.value, "TopLeftRefX", (char*)&tlX, (marker->root.type & 0x8F) == 8) &&
        GFxValue_ObjectInterface_GetMember((void**)marker->root.objectInterface, (VObj*)marker->root.value, "TopLeftRefY", (char*)&tlY, (marker->root.type & 0x8F) == 8) &&
        GFxValue_ObjectInterface_GetMember((void**)marker->root.objectInterface, (VObj*)marker->root.value, "BottomRightRefX", (char*)&brX, (marker->root.type & 0x8F) == 8) &&
        GFxValue_ObjectInterface_GetMember((void**)marker->root.objectInterface, (VObj*)marker->root.value, "BottomRightRefY", (char*)&brY, (marker->root.type & 0x8F) == 8)) {
        double dTlX = tlX.NValue;
        float fTlX = dTlX;
        marker->markerMinX = fTlX;

        float fTlY = tlY.NValue;
        *(float*)&marker->unk2C = fTlY;

        double dBrX = brX.NValue;
        float fBrX = dBrX;
        marker->markerMaxX = fBrX;
        *(float*)&marker->unk34 = fTlY;
        *(float*)&marker->unk38 = fTlX;

        double dBrY = brY.NValue;
        float fBrY = dBrY;
        *(float*)&marker->unk3C = fBrY;
        *(float*)&marker->unk40 = fBrX;
        *(float*)&marker->unk44 = fBrY;
        *(float*)&marker->unk48 = fTlX;
        marker->markerMinY = fTlY;
        *(float*)&marker->unk50 = fTlX;
        marker->markerMaxY = fBrY;
        *(float*)&marker->unk58 = fBrX;
        *(float*)&marker->unk5C = fTlY;
        *(float*)&marker->unk60 = fBrX;
        *(float*)&marker->unk64 = fBrY;

        *(float*)&marker->unk68 = (dBrX - dTlX) * 0.5 + dTlX;
        *(float*)&marker->unk6C = (dBrY - tlY.NValue) * 0.5 + tlY.NValue;

        char rectBuf[16];
        void* view = marker->view;
        (*(void(__fastcall**)(void*, char*))(*(char**)view + 0xF8))(view, rectBuf);
        marker->screenLeft = ((Struct_140939b00_rectBuf*)rectBuf)->left;
        marker->screenTop = ((Struct_140939b00_rectBuf*)rectBuf)->top;
        marker->screenRight = ((Struct_140939b00_rectBuf*)rectBuf)->right;
        marker->screenBottom = ((Struct_140939b00_rectBuf*)rectBuf)->bottom;
    } else {
        *(unsigned int*)&marker->markerMinX = 0x42C80000;
        *(unsigned int*)&*(float*)&marker->unk2C = 0x42C80000;
        *(unsigned int*)&marker->markerMaxX = 0x44938000;
        *(unsigned int*)&*(float*)&marker->unk34 = 0x42C80000;
        *(unsigned int*)&*(float*)&marker->unk38 = 0x42C80000;
        *(unsigned int*)&*(float*)&marker->unk3C = 0x441B0000;
        *(unsigned int*)&*(float*)&marker->unk40 = 0x44938000;
        *(unsigned int*)&*(float*)&marker->unk44 = 0x441B0000;
        *(unsigned int*)&*(float*)&marker->unk48 = 0x42C80000;
        *(unsigned int*)&marker->markerMinY = 0x42C80000;
        *(unsigned int*)&*(float*)&marker->unk50 = 0x42C80000;
        *(unsigned int*)&marker->markerMaxY = 0x441B0000;
        *(unsigned int*)&*(float*)&marker->unk58 = 0x44938000;
        *(unsigned int*)&*(float*)&marker->unk5C = 0x42C80000;
        *(unsigned int*)&*(float*)&marker->unk60 = 0x44938000;
        *(unsigned int*)&*(float*)&marker->unk64 = 0x441B0000;
        *(unsigned int*)&*(float*)&marker->unk68 = 0x44200000;
        *(unsigned int*)&*(float*)&marker->unk6C = 0x43B40000;
        *(unsigned int*)&marker->screenLeft = 0;
        *(unsigned int*)&marker->screenTop = 0;
        *(unsigned int*)&marker->screenRight = 0x44A00000;
        *(unsigned int*)&marker->screenBottom = 0x44340000;
    }

    DisplayInfo dinfo;
    for (unsigned int i = 0; i < 0x30; ++i) {
        char buf[16];
        crt_sprintf_s_18990(buf, 0x10, "target%i", i);
        GFxValue targetVal;
        GFxValue instVal;
        GFxValue_ObjectInterface_GetMember((void**)marker->root.objectInterface, (VObj*)marker->root.value, "FloatingQuestMarkerInstance", (char*)&instVal, (marker->root.type & 0x8F) == 8);
        if ((instVal.Type & 0x8F) == 8) {
            GFxValue_ObjectInterface_AttachMovie(instVal.pObjectInterface, instVal.pData, &targetVal, "quest target_HUD", buf, 0xFFFFFFFF, nullptr);
            GFxValue_ObjectInterface_GetDisplayInfo((unsigned long long*)targetVal.pObjectInterface, targetVal.pData, (char*)&dinfo);
            dinfo.Flags |= 0x20;
            dinfo.Vars[5] = 0.0;
            GFxValue_ObjectInterface_SetDisplayInfo((unsigned long long*)targetVal.pObjectInterface, targetVal.pData, (const char*)&dinfo);
            arr->data[i] = targetVal;
        }
    }

    GFxValue_ObjectInterface_GetDisplayInfo((unsigned long long*)marker->root.objectInterface, (void*)marker->root.value, (char*)&dinfo);
    marker->clipOriginX = dinfo.Vars[0];
    marker->clipOriginY = dinfo.Vars[1];
}
