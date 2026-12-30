// name: ContentMenu_OnDetailImageEvent  // src: GUESS (confidence: medium) (takes a finished detail image, removes its request and calls onDataObjectChange, or notes the failure)
// sub_140574c80: handles creation/gallery image data updates and invokes Scaleform onDataObjectChange
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140574c80_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140574c80_a1_2 {
    unsigned char _pad_0[0x60];
    unsigned char rootObject[0x8];  // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140574c80_a1_2) == 0x68, "Struct_140574c80_a1_2 layout");
}

namespace {
// Struct_140574c80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140574c80_a1 {
    unsigned char _pad_0[0x50];
    unsigned char rootInterface[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rootType[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rootObject[0x38];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char entryCatalog[0xC8];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char imageLoader[0x8];          // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140574c80_a1) == 0x168, "Struct_140574c80_a1 layout");
}

struct VObj;

extern "C" void sub_1405710a0(char* self, void* val, const char* str);
extern "C" void ImageLoader_MoveEntryToRemoveList(char* self, const char* name);  // 140577260
extern "C" unsigned int GFxValue_ObjectInterface_GetArraySize(char* a, char* b);  // 140cf54a0
extern "C" char GFxValue_ObjectInterface_GetElement(void** rootHandle, void* arrayObj, int index, void* tag);  // 140cf5820
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

extern "C" char DAT_141b58020;
extern "C" unsigned char DAT_1420b3f7d;

namespace {

struct RefCountBase {
    virtual void Destroy() noexcept = 0;
    virtual void DeleteThis() noexcept = 0;
    volatile long uses;
    volatile long weaks;
};

struct EventPayload {
    char pad00[0x08];
    const char* str08;
    char pad10[0x08];
    unsigned int type18;
    char pad1C[0x0C];
    const char* str28;
};

struct SharedEvent {
    EventPayload* ptr;
    RefCountBase* rep;

    ~SharedEvent() noexcept {
        RefCountBase* r = rep;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                r->Destroy();
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                    r->DeleteThis();
                }
            }
        }
    }
};

struct GFxValue {
    void** pObjectInterface;
    unsigned int type;
    char* value;

    __forceinline GFxValue() noexcept : pObjectInterface(nullptr), type(0) {}

    __forceinline ~GFxValue() noexcept {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, reinterpret_cast<char*>(this), reinterpret_cast<int*>(value));
            pObjectInterface = nullptr;
        }
    }

    __forceinline bool GetMember(const char* name, GFxValue* pval) const {
        return GFxValue_ObjectInterface_GetMember(
            pObjectInterface,
            reinterpret_cast<VObj*>(value),
            const_cast<char*>(name),
            reinterpret_cast<char*>(pval),
            (type & 0x8F) == 8);
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140574c80(Struct_140574c80_a1* menu /* src: GUESS (medium) */, SharedEvent event /* src: GUESS (low) */, unsigned char* keepEvent /* src: GUESS (low) */) {
    EventPayload* ev = event.ptr;
    unsigned int t = ev->type18;
    if (t == 0) {
        g_bContentMenuHandleNextDetailImageFailure = 1;
        const char* name = &str_Empty_19;
        if (ev->str28) {
            name = ev->str28;
        }
        ImageLoader_MoveEntryToRemoveList((char*)&menu->imageLoader, name);
    } else if (t == 2 || t == 0x17) {
        *keepEvent = 0;
        if (g_bContentMenuHandleNextDetailImageFailure != 0) {
            g_bContentMenuHandleNextDetailImageFailure = 0;
            GFxValue gallery;
            GFxValue element;
            GFxValue entry;

            const char* key = &str_Empty_19;
            if (event.ptr->str08) {
                key = event.ptr->str08;
            }

            reinterpret_cast<const GFxValue*>((char*)&menu->entryCatalog)->GetMember(key, &entry);

            if ((entry.type & 0x8F) != 0) {
                entry.GetMember("gallery", &gallery);
                if ((entry.type & 0x8F) == 0) {
                    GFxValue_ObjectInterface_GetMember(
                        entry.pObjectInterface,
                        reinterpret_cast<VObj*>(entry.value),
                        "detailedImages",
                        reinterpret_cast<char*>(&gallery),
                        false);
                }
                if ((gallery.type & 0x8F) == 7) {
                    unsigned int count = GFxValue_ObjectInterface_GetArraySize(reinterpret_cast<char*>(gallery.pObjectInterface), gallery.value);
                    for (unsigned int i = 0; i < count; ++i) {
                        GFxValue textureProp;
                        GFxValue_ObjectInterface_GetElement(gallery.pObjectInterface, gallery.value, i, &element);
                        element.GetMember("imageTextureName", &textureProp);

                        const char* targetName = &str_Empty_19;
                        if (event.ptr->str28) {
                            targetName = event.ptr->str28;
                        }

                        const char* texName = ((textureProp.type >> 6) & 1) ? *reinterpret_cast<char**>(textureProp.value) : textureProp.value;
                        if (_stricmp(texName, targetName) == 0) {
                            const char* idStr = &str_Empty_19;
                            if (event.ptr->str08) {
                                idStr = event.ptr->str08;
                            }
                            sub_1405710a0((char*)menu, &element, idStr);
                        }
                    }
                }

                GFxValue_ObjectInterface_Invoke(
                    *(void***)&menu->rootInterface,
                    *reinterpret_cast<char**>((char*)((Struct_140574c80_a1_2*)menu)->rootObject),
                    0,
                    "onDataObjectChange",
                    reinterpret_cast<char*>(&entry),
                    1,
                    (*(unsigned int*)&menu->rootType & 0x8F) == 8);
            }
        }
    }
}
