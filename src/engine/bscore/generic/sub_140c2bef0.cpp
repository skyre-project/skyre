// name: `anonymous namespace'::ForwardingPackfileListerer::addDataObjectCallback  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of hkTagfileWriter::AddDataObjectListener; the LE vtable of the class has the same number of slots and this function there)
// Reconstructed sub_140c2bef0: conditional vtable-driven pointer resolve, returns a2.
#include "types/_A0x4076b7e2__ForwardingPackfileListerer.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c2bef0_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2bef0_mgr {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140c2bef0_mgr) == 0x8, "Struct_140c2bef0_mgr layout");
}

// Opaque_140c2bef0_hashed: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c2bef0_hashed;

extern "C" char* hkRefPtr_ctor(void*, void*, long long);  // 140c5a8f0
extern "C" char* hkDataObject_ctor_5a910(void* a, void* b);  // 140c5a910
extern "C" void hkDataClass_dtor(void*);  // 140c5b3e0
extern "C" void hkDataClass_getName(char* a);  // 140c5b400
extern "C" int hkDataObject_isNull(void* a);  // 140c5ae30
extern "C" void hkDataObject_getClass(char* a, char* b);  // 140c5ae00
extern "C" void* hkDataObject_getHandle(void* a, void* out);  // 140c5adb0
extern "C" long long hkDataWorldNative_wrapObject(char* a, long long b, long long c);  // 140c64520
extern "C" char* DAT_143260f70;

namespace {
struct Pair2 {
    long long a;
    long long b;
};
typedef char* (*FnB400)(char*);
typedef void (*FnNull)(char*);
typedef char* (*Fn8F0)(char*, long long, long long);
}

extern "C" char* sub_140c2bef0(_A0x4076b7e2__ForwardingPackfileListerer* self /* src: GUESS (medium) */, char* out /* src: GUESS (medium) */, char* key /* src: GUESS (low) */) {
    char keyBuf[0x18];  // src: GUESS (low) scratch buffer filled by sub_140c5ae00
    Pair2 pair;  // src: GUESS (medium) out-param of sub_140c5adb0
    long long first;  // src: GUESS (low)
    long long second;  // src: GUESS (low)
    long long resultA;  // src: GUESS (low)
    long long resultB;  // src: GUESS (low)
    Struct_140c2bef0_mgr* mgr;  // src: GUESS (medium) object fetched from DAT_143260f70
    char* mgrVtbl;  // src: GUESS (medium) vtable pointer of mgr
    Opaque_140c2bef0_hashed* hashed;  // src: GUESS (low)
    char* target;  // src: GUESS (low)
    char* holder;  // src: GUESS (medium) pointer stored at self+0x10

    // No holder, or key already rejected: fall back to copying the raw key.
    if (self->forwardingCallback == nullptr || hkDataObject_isNull(key))
        goto L8;
    hkDataObject_getClass(key, keyBuf);
    mgr = (Struct_140c2bef0_mgr*)(*(char* (**)(char*))(*(char**)hkSingleton_hkBuiltinTypeRegistry_s_instance + 0x20))(hkSingleton_hkBuiltinTypeRegistry_s_instance);
    mgrVtbl = (char*)mgr->unk00;
    hashed = (Opaque_140c2bef0_hashed*)((FnB400)hkDataClass_getName)(keyBuf);
    target = (*(char* (**)(char*, char*))(mgrVtbl + 0x20))((char*)mgr, (char*)hashed);
    hkDataObject_getHandle(key, &pair);
    first = pair.a;
    if (pair.b)
        target = (char*)pair.b;
    holder = (char*)self->forwardingCallback;
    second = (long long)target;
    (*(void (**)(char*, long long*, long long*))(*(char**)holder + 0x18))(holder, &first, &second);
    resultA = first;
    resultB = second;
    // Holder left the pair unchanged: nothing resolved, release buffer and fall back.
    if (first == pair.a && second == (long long)target) {
        hkDataClass_dtor(keyBuf);
        goto L8;
    }
    if (first)
        resultA = hkDataWorldNative_wrapObject((char*)self->dataWorld, first, second);
    ((Fn8F0)hkRefPtr_ctor)(out, resultA, resultB);
    hkDataClass_dtor(keyBuf);
    return out;
L8:
    hkDataObject_ctor_5a910(out, key);
    return out;
}
