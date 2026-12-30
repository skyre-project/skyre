// name: hkBinaryPackfileWriter::save  // src: HAVOK_SDK (vtable slot 0x7 of hkBinaryPackfileWriter, declared by hkPackfileWriter: std::int32_t save(hkStreamWriter* stream, hkPackfileWriter__Options* options))
// locals: src: GUESS (confidence: medium) (named from their use)
// Stream-writer visitor: validates a flag via vcall, builds a sub-stream writer, runs the write sequence, returns the zero-test result.
#include "types/hkStreamWriter.h"
#include "types/Options.h"
#include "types/hkBinaryPackfileWriter.h"
#include <string.h>
#include "types/Struct_140ab59a0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c75470_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c75470_a3 {
    unsigned char _pad_0[0x4];
    unsigned char layout[0x1];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char littleEndian[0x3];           // 05  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c75470_a3) == 0x8, "Struct_140c75470_a3 layout");
}

extern "C" char DAT_1420c2888[];
extern "C" char DAT_141a193e8[];
extern "C" char DAT_141820b98[];

extern "C" void hkPlatformObjectWriter_ctor(void* p, void* src, char*, int b);  // 140cb9ff0
extern "C" void hkBinaryPackfileWriter_fillSectionHeaders(void* self, void* blob);  // 140c75700
extern "C" void saveFileHeader(void* a, void* b, void* c, unsigned int d);  // 140c768d0
extern "C" void hkBinaryPackfileWriter_writeAllObjects(void* self, void* blob);  // 140c75810
extern "C" void hkBinaryPackfileWriter_doDeferredWrites(void* a1, void* blob, unsigned int d);  // 140c760c0
extern "C" void hkBinaryPackfileWriter_SaveContext_dtor(void* blob);  // 140c765a0
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560
extern "C" unsigned int sub_140c76590(char* a);

namespace {
struct SubWriter {
    void** vt;
    unsigned int tag;
    void* src;
    int cnt;
    int pad;
};
struct Blob {
    void* v17;
    unsigned long long v18;
    unsigned int v19;
    unsigned int v20;
    unsigned long long v21;
    int v22;
    unsigned int v23;
    SubWriter* v24;
    unsigned char v25[32];
    char v26[24];                       // +0x50 (rbp+0x17)
    unsigned long long v27;             // +0x68
    unsigned int v28;                   // +0x70
    unsigned int v29;                   // +0x74
    bool v30;                           // +0x78
};
// retail: one 0x80 object at rbp-0x39; sub_140c75810 / sub_140c765a0 read up to +0x79 through &b
static_assert(sizeof(Blob) == 0x80, "Blob");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140c75470(hkBinaryPackfileWriter* self, hkStreamWriter* stream /* src: LE_MAP */, Options* options /* src: LE_MAP */) {
    unsigned char seekable;
    char* r = ((char* (*)(void*, unsigned char*))(*(hkStreamWriter_vtbl**)stream)->seekTellSupported)(stream, &seekable);
    if (*r == 0)
        return 1;

    Blob b;
    b.v17 = options;
    b.v18 = 0;
    b.v19 = 0;
    b.v20 = 0x80000000u;
    b.v21 = 0;
    b.v22 = 0;
    b.v23 = 0x80000000u;
    hkPlatformObjectWriter_ctor(b.v25, ((Struct_140c75470_a3*)options)->layout, 0, 2);

    ((void* (*)(void*, unsigned char))hkCachedHashMap_ctor_b5560)(b.v26, seekable);

    unsigned char ch = *((unsigned char*)((Struct_140c75470_a3*)options)->littleEndian);
    b.v27 = 0;
    b.v30 = ((unsigned char*)hkStructureLayout_HostLayoutRules)[1] != ch;
    b.v28 = 0;
    b.v29 = 0x80000000u;

    SubWriter w;
    w.vt = (void**)hkSubStreamWriter_vftable;
    w.tag = 0x1ffff;
    w.src = stream;
    w.cnt = stream->tell();
    b.v24 = &w;

    hkBinaryPackfileWriter_fillSectionHeaders(self, &b);
    saveFileHeader(b.v25, b.v24, options, b.v19);

    unsigned int start = (*(unsigned int (**)(void*))(*(char**)&w + 0x40))(&w);
    unsigned int headerPosition = sub_140c76590((char*)&b.v18);
    (*(void (**)(void*, unsigned int, int))(*(char**)&w + 0x38))(&w, headerPosition, 1);

    hkBinaryPackfileWriter_writeAllObjects(self, &b);
    unsigned int endPosition = (*(unsigned int (**)(void*))(*(char**)&w + 0x40))(&w);
    hkBinaryPackfileWriter_doDeferredWrites(self, &b, start);
    (*(void (**)(void*, unsigned int, int))(*(char**)&w + 0x38))(&w, endPosition, 0);
    (*(void (**)(void*))(*(char**)&w + 0x28))(&w);

    char* rr = (*(char* (**)(void*, unsigned char*))(*(char**)&w + 0x18))(&w, &seekable);
    bool zf = *rr == 0;
    w.vt = (void**)hkBaseObject_vftable;
    hkBinaryPackfileWriter_SaveContext_dtor(&b);
    return zf ? 1 : 0;
}
