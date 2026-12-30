// name: ItemMenu::InvokeSelectCategory  // src: GUESS (confidence: medium) (invokes GFx "SelectCategory" with a double index, returns whether the result is a valid payload; sha)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140942370: SelectCategory query; returns whether result flags match 2 with non-null payload, after conditional releases.

namespace {
// Struct_140942370_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140942370_a1 {
    void* objectInterface;                        // 00  src: GUESS (medium)
    int valueType;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* valueHandle;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140942370_a1) == 0x18, "Struct_140942370_a1 layout");
}
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void* self, void* slot2, long long extra, const char* name, void* recs, unsigned int count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890

namespace {
struct OutRec {
    long long p;
    int flags;
    int pad;
    long long q;
};
struct CatRec {
    long long p;
    int flags;
    int pad;
    double d;
};
}

extern "C" __declspec(safebuffers) bool sub_140942370(Struct_140942370_a1* object /* src: GUESS (low) */, double category /* src: GUESS (medium) */) {
    try {
        CatRec r;
        OutRec o;
        r.p = 0;
        o.p = 0;
        o.flags = 0;
        r.flags = 3;
        r.d = category;
        bool succeeded;
        GFxValue_ObjectInterface_Invoke(object->objectInterface, object->valueHandle, (long long)&o, "SelectCategory",
                                        &r, 1, (object->valueType & 0x8f) == 8);
        succeeded = (o.flags & 0x8f) == 2 && (char)o.q;
        if ((o.flags & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease((void*)o.p, &o.p, (int*)o.q);
            o.p = 0;
        }
        if ((r.flags & 0x40) != 0)
            GFxValue_ObjectInterface_ObjectRelease((void*)r.p, &r.p, (int*)*(long long*)&r.d);
        return succeeded;
    } catch (...) {
        throw;
    }
}
