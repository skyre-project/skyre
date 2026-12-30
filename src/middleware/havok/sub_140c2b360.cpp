// name: hkSerializeUtil::savePackfile  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.385, 5 matched callees agree; declared hkResult hkSerializeUtil::savePackfile(void const *,hkClass const &,hkStreamWriter *,hkPackfileWriter::Options const &,hkPackfileWriter::AddObjectListener *,hkSerializeUtil::SaveOptions))
// sub_140c2b360: Havok serialize save packfile
#include "types/hkError.h"
#include "types/hkPackfileWriter__Options.h"
#include "types/hkClass.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void hkStringPtr_dtor(char* a, long long unused1, long long unused2);  // 140aa77d0
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, __int64 aw2);  // 140aaf000
extern "C" long long hkPackfileWriter_setContents(void** self, void* object, void* klass, void* addListen);  // 140c59040
extern "C" void* hkBinaryPackfileWriter_ctor(void* packWriter, void* options);  // 140c753c0
extern "C" void hkBinaryPackfileWriter_dtor_75450(void** a);  // 140c75450
extern "C" int hkBinaryPackfileWriter_save(void* self, void* stream, void* options);  // 140c75470

extern "C" void* DAT_1432738e0;
extern "C" void* DAT_14325a898;

namespace {
struct PackfileOptions {
    unsigned char bytes[16];
    uint64_t tail;
};
}

extern "C" unsigned int sub_140c2b360(void* object /* name src: FO4_PDB */, hkClass* klass /* name src: FO4_PDB */ /* src: LE_MAP */, hkClass* writer /* name src: FO4_PDB */, const PackfileOptions* packFileOptions /* name src: FO4_PDB */, hkPackfileWriter__Options* userListener /* name src: FO4_PDB */, unsigned char options /* name src: FO4_PDB */) {
    if (!writer) {
        return 1;
    }

    PackfileOptions opts = *packFileOptions;
    if ((options & 2) != 0) {
        opts.bytes[9] = 1;
    }

    char writerBuf[512];
    if ((options & 1) == 0) {
        hkBinaryPackfileWriter_ctor(writerBuf, &opts);
        hkPackfileWriter_setContents((void**)writerBuf, object, klass, userListener);
        unsigned int res = hkBinaryPackfileWriter_save(writerBuf, writer, &opts);
        hkBinaryPackfileWriter_dtor_75450((void**)writerBuf);
        return res;
    }

    struct {
        int v17;
        int pad;
        unsigned long long v18;
    } errObj;

    errObj.v17 = 0;
    hkStringPtr_ctor_a76c0((char*)&errObj.v18);

    void* util = hkSingleton_hkSerializeDeprecated_s_instance;
    unsigned int res = (*(unsigned int (**)(void*, void*, void*, void*, PackfileOptions*, void*, int*))(*(char**)util + 0x18))(
        util, object, klass, writer, &opts, userListener, &errObj.v17);

    if (res == 1) {
        void* logStream[3];
        hkErrStream_ctor(logStream, writerBuf, 0x200);
        hkOstream_write_char_const((char*)logStream, errObj.v18 & ~1ULL);
        void* errSingleton = hkSingleton_hkError_s_instance;
        ((hkError*)errSingleton)->message(1, 0x1D25E54F, writerBuf, "Util\\hkSerializeUtil.cpp", 0x22F);
        hkOstream_dtor_aeed0(logStream);
    }

    hkStringPtr_dtor((char*)&errObj.v18, 0, 0);
    return res;
}
