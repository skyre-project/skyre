// name: GASObjectProto::GASObjectProto_140d11220  // src: GUESS (confidence: medium) (constructor of the object prototype with its functions; sets the vtables of GASObject, GASPrototype and GASObjectProto)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d11220 -- constructs a Scaleform multiple-inheritance object (primary vtbl at +0, secondary at +0x20, subobject at +0x68).
#include <intrin.h>

namespace {
// Struct_140d11220_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d11220_p {
    char* vtbl;                        // 00  src: GUESS (medium)
    void* garbageCollector;                        // 08  src: GUESS (medium)
    int refCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    char* interfaceVtable;                        // 20  src: GUESS (medium)
    long long unk28;                    // 28
    long long proto;                    // 30  src: GUESS (low)
    long long unk38;                    // 38
    long long unk40;                    // 40
    long long unk48;                    // 48
    unsigned char unk50;                // 50
    unsigned char _pad_51[0x7];
    long long unk58;                    // 58
    unsigned short unk60;               // 60
    unsigned char _pad_62[0x6];
    char* prototypeVtable;                        // 68  src: GUESS (medium)
    long long unk70;                    // 70
    long long unk78;                    // 78
    unsigned char unk80;                // 80
    unsigned char _pad_81[0x7];
    long long unk88;                    // 88
    long long unk90;                    // 90
    unsigned char unk98;                // 98
    unsigned char _pad_99[0x7];
    long long unkA0;  // A0
};
static_assert(sizeof(Struct_140d11220_p) == 0xA8, "Struct_140d11220_p layout");
}

namespace {
// Struct_140d11220_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d11220_v7 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d11220_v7) == 0x18, "Struct_140d11220_v7 layout");
}

extern "C" void* GASGlobalContext_GetGC(void* p);  // 140d27aa0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360

extern "C" char vtbl_141a27f20[];
extern "C" char vtbl_141a27f68[];
extern "C" char DAT_141a27d50[];
extern "C" char vtbl_141a28148[];
extern "C" char vtbl_141a28190[];
extern "C" char vtbl_141a28238[];
extern "C" char vtbl_141a28240[];
extern "C" char vtbl_141a28288[];
extern "C" char vtbl_141a28330[];

extern "C" char* sub_140d11220(Struct_140d11220_p* p, long long** stringContext /* src: GUESS (medium) */, void* src /* src: GUESS (medium) */) {
    void* unk08;
    unsigned char flags;
    if (*stringContext)
        unk08 = GASGlobalContext_GetGC(*stringContext);
    else
        unk08 = 0;
    p->garbageCollector = unk08;
    p->refCount = 1;
    p->unk28 = 0;
    p->proto = 0;
    p->vtbl = vtbl_141a27f20;
    p->interfaceVtable = vtbl_141a27f68;
    p->unk38 = 0;
    p->unk50 = 0;
    p->unk40 = 0;
    p->unk48 = 0;
    p->unk58 = 0;
    p->unk60 = 0;
    _ReadWriteBarrier();
    Struct_140d11220_v7* unk30 = (Struct_140d11220_v7*)p->proto;
    if (unk30) {
        int unk10 = unk30->refCount;
        if (unk10 & 0x3ffffff) {
            unk30->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)unk30);
        }
    }
    _ReadWriteBarrier();
    p->proto = 0;
    p->unk80 = 0;
    p->unk70 = 0;
    p->unk78 = 0;
    p->unk98 = 0;
    p->unk88 = 0;
    p->unk90 = 0;
    p->unkA0 = 0;
    p->vtbl = vtbl_141a28148;
    p->interfaceVtable = vtbl_141a28190;
    p->prototypeVtable = vtbl_141a28238;
    GASObject_SetConstMemberRaw((char*)&p->prototypeVtable, (char*)p, stringContext, src);
    flags = 1;
    p->vtbl = vtbl_141a28240;
    p->interfaceVtable = vtbl_141a28288;
    p->prototypeVtable = vtbl_141a28330;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)&p->prototypeVtable, (long long)p, (long long*)stringContext, (long long*)DAT_141a27d50, (unsigned long long)&flags);
    return (char*)p;
}
