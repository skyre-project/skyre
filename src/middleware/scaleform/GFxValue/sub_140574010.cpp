// name: ContentMenu_SetImageLoadState_140574010  // src: GUESS (confidence: medium) (writes imageLoadState as 0 or 2 by a flag and calls onDataObjectChange)
// sub_140574010: cloned from sub_1405740e0 (same instruction shape; address references re-pointed by shapeclone.py)
// Queries "imageLoadState" on a4, conditionally calls sub_140cf6890, then dispatches "onDataObjectChange" on a1.

namespace {
// Struct_140574010_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140574010_a1 {
    unsigned char _pad_0[0x50];
    void* rootInterface;                        // 50  src: GUESS (medium)
    int rootType;                          // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
    void* rootObject;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140574010_a1) == 0x68, "Struct_140574010_a1 layout");
}

namespace {
// Struct_140574010_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140574010_a4 {
    void* objectInterface;                        // 00  src: GUESS (medium)
    int type;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* objectHandle;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140574010_a4) == 0x18, "Struct_140574010_a4 layout");
}
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160

namespace {
struct Scope {
    long long v7;
    volatile int v8;
    int pad;
    double v9;
    ~Scope() {}
};
}

extern "C" long long sub_140574010(Struct_140574010_a1* menu /* src: GUESS (medium) */, unsigned char loadState /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (low) */, Struct_140574010_a4* pargs) {
    Scope s;
    s.v7 = 0;
    s.v8 = 3;
    s.v9 = (double)(long long)(2 * loadState);
    GFxValue_ObjectInterface_SetMember((void**)pargs->objectInterface, (char*)pargs->objectHandle, "imageLoadState", &s.v7,
                                       (pargs->type & 0x8F) == 8);
    if ((s.v8 >> 6) & 1)
        GFxValue_ObjectInterface_ObjectRelease((void*)s.v7, (char*)&s.v7, (int*)*(long long*)&s.v9);
    return GFxValue_ObjectInterface_Invoke((void**)menu->rootInterface, (char*)menu->rootObject, 0, "onDataObjectChange", (char*)pargs, 1,
                                           (menu->rootType & 0x8F) == 8);
}
