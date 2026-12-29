// name: GASCapabilitiesCtorFunction::GASCapabilitiesCtorFunction  // src: LE_MAP (??0GASCapabilitiesCtorFunction@@QAE@PAVGASStringContext@@@Z, matched by unique string "localFileReadDisable")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ddbb60 -- constructor of the AS "System.capabilities" object: base ctor sub_140d16040(this, ctx),
// vtables 141a39578 / 141a39600 (+0x20), then registers the capability properties on the object through
// sub_140d14300(this+0x20, ctx, &name, &value, &mode=6) -- names interned via sub_140d09b20(ctx[0x4f8],
// str, len, 0) (refcount ++ before / -- after, sub_140d0a7e0 when it reaches zero):
//   false booleans: avHardwareDisable hasAccessibility hasAudio hasAudioEncoder hasEmbeddedVideo hasIME
//     hasMP3 hasPrinting hasScreenBroadcast hasScreenPlayback hasStreamingAudio hasStreamingVideo
//     hasVideoEncoder isDebugger localFileReadDisable
//   strings: language="en", manufacturer="Scaleform Windows", os="Windows", playerType="External",
//     screenColor="color", version="WIN 8,0,0,0"
//   ints: pixelAspectRatio=1, screenDPI=0x48
//   windowlessDisable=false; screenResolutionX / screenResolutionY / serverString = undefined (type 0xa).
// Returns this.  No EH frame in retail.
#include "types/GASCapabilitiesCtorFunction.h"

namespace {
// Struct_intern_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_intern_a2 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_put_a0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_put_a0 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}
extern "C" char DAT_141a39578[];
extern "C" char DAT_141a39600[];

extern "C" void* GASCFunctionObject_ctor_16040(void* self, void** src);  // 140d16040
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30

namespace {
struct Var {  // 0x20-byte variant: type byte, payload at +8
    unsigned char type;
    char pad[7];
    union {
        unsigned long long node;
        int i;
        unsigned char b;
    } v;
    char rest[16];
};

__forceinline unsigned long long* intern(long long* a2, const char* s, unsigned len) {
    return GASStringManager_CreateConstStringNode(((Struct_intern_a2*)(*a2))->unk4F8, s, len, 0);
}
__forceinline void dropRef(unsigned long long* n) {
    int* rc = (int*)((char*)n + 0x10);
    if ((*rc)-- == 1)
        GASStringNode_ReleaseNode(n);
}
// register property `name` with value *val
__forceinline void put(unsigned long long* a1, long long* a2, const char* name, unsigned nlen, Var* val,
                       unsigned char* mode) {
    unsigned long long* v49 = intern(a2, name, nlen);
    ++((Struct_put_a0*)v49)->unk10;
    GASObject_SetMemberRaw((long long*)(a1 + 4), a2, (long long*)&v49, (char*)val, mode);
    dropRef(v49);
}
__forceinline void putStr(unsigned long long* a1, long long* a2, const char* value, unsigned vlen, const char* name,
                          unsigned nlen, unsigned char* mode) {
    Var v46;
    unsigned long long* v21 = intern(a2, value, vlen);
    ++((Struct_put_a0*)v21)->unk10;
    v46.v.node = (unsigned long long)v21;
    v46.type = 5;
    ++((Struct_put_a0*)v21)->unk10;
    put(a1, a2, name, nlen, &v46, mode);
    GASValue_dtor((char*)&v46);
    dropRef(v21);
}
__forceinline void putInt(unsigned long long* a1, long long* a2, const char* name, unsigned nlen, int value,
                          unsigned char* mode) {
    Var v46;
    v46.type = 4;
    v46.v.i = value;
    put(a1, a2, name, nlen, &v46, mode);
    GASValue_dtor((char*)&v46);
}
__forceinline void putUndef(unsigned long long* a1, long long* a2, const char* name, unsigned nlen,
                            unsigned char* mode) {
    Var v46;
    v46.type = 0xA;
    put(a1, a2, name, nlen, &v46, mode);
    GASValue_dtor((char*)&v46);
}
}

extern "C" unsigned long long* sub_140ddbb60(GASCapabilitiesCtorFunction* self, long long* stringContext) {
    Var var;
    unsigned char mode = 6;

    GASCFunctionObject_ctor_16040(self, (void**)stringContext);
    ((unsigned long long*)self)[0] = (unsigned long long)DAT_141a39578;
    var.type = 2;
    self->unk20 = (unsigned long long)DAT_141a39600;
    var.v.b = 0;

    put((unsigned long long*)self, stringContext, "avHardwareDisable", 0x11, &var, &mode);
    put((unsigned long long*)self, stringContext, "hasAccessibility", 0x10, &var, &mode);
    put((unsigned long long*)self, stringContext, "hasAudio", 8, &var, &mode);
    put((unsigned long long*)self, stringContext, "hasAudioEncoder", 0xF, &var, &mode);
    put((unsigned long long*)self, stringContext, "hasEmbeddedVideo", 0x10, &var, &mode);
    put((unsigned long long*)self, stringContext, "hasIME", 6, &var, &mode);
    put((unsigned long long*)self, stringContext, "hasMP3", 6, &var, &mode);
    put((unsigned long long*)self, stringContext, "hasPrinting", 0xB, &var, &mode);
    put((unsigned long long*)self, stringContext, "hasScreenBroadcast", 0x12, &var, &mode);
    put((unsigned long long*)self, stringContext, "hasScreenPlayback", 0x11, &var, &mode);
    put((unsigned long long*)self, stringContext, "hasStreamingAudio", 0x11, &var, &mode);
    put((unsigned long long*)self, stringContext, "hasStreamingVideo", 0x11, &var, &mode);
    put((unsigned long long*)self, stringContext, "hasVideoEncoder", 0xF, &var, &mode);
    put((unsigned long long*)self, stringContext, "isDebugger", 0xA, &var, &mode);
    put((unsigned long long*)self, stringContext, "localFileReadDisable", 0x14, &var, &mode);
    putStr((unsigned long long*)self, stringContext, "en", 2, "language", 8, &mode);
    putStr((unsigned long long*)self, stringContext, "Scaleform Windows", 0x11, "manufacturer", 0xC, &mode);
    putStr((unsigned long long*)self, stringContext, "Windows", 7, "os", 2, &mode);
    putInt((unsigned long long*)self, stringContext, "pixelAspectRatio", 0x10, 1, &mode);
    putStr((unsigned long long*)self, stringContext, "External", 8, "playerType", 0xA, &mode);
    putStr((unsigned long long*)self, stringContext, "color", 5, "screenColor", 0xB, &mode);
    putInt((unsigned long long*)self, stringContext, "screenDPI", 9, 0x48, &mode);
    putStr((unsigned long long*)self, stringContext, "WIN 8,0,0,0", 0xB, "version", 7, &mode);
    put((unsigned long long*)self, stringContext, "windowlessDisable", 0x11, &var, &mode);
    putUndef((unsigned long long*)self, stringContext, "screenResolutionX", 0x11, &mode);
    putUndef((unsigned long long*)self, stringContext, "screenResolutionY", 0x11, &mode);
    putUndef((unsigned long long*)self, stringContext, "serverString", 0xC, &mode);
    GASValue_dtor((char*)&var);
    return (unsigned long long*)self;
}
