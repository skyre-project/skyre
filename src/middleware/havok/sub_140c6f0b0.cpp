// name: `anonymous namespace'::Reader::_parseObject  // src: LE_MAP (?_parseObject@Reader@?A0xab437399@@IAE?AW4hkResult@@AAVhkDataObject@@@Z, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Iterates children of a1 matching "name" via sub_140c5b*/6ed90 helpers; returns 0/1 status.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"

extern "C" char* hkDataClass_ctor(char* a, char* b);  // 140c5b3d0
extern "C" void hkDataClass_dtor();  // 140c5b3e0
extern "C" void sub_140c5b540(char* a);
extern "C" void sub_140c5b550(char* a);
extern "C" long long hkDataObject_at_5ad50(void** a1, long long a2);  // 140c5ad50
extern "C" unsigned int Reader_parseMemberValue(void* a, void* b, void* c);  // 140c6ed90
extern "C" __int64 Reader_getAttribute(__int64 parser, __int64 key);  // 140c6e2f0
extern "C" long long Reader_popBlock(void* self);  // 140c6f700
extern "C" void* Reader_pushBlock(void* self);  // 140c6f770
extern "C" unsigned int Reader_skipWhiteSpace(void* reader);  // 140c6f8b0
extern "C" int hkXmlStreamParser_advance_c0c70(void* reader);  // 140cc0c70
extern "C" char DAT_1419bb2ec[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140c6f0b0(void* object /* src: GUESS (low) */, void** objHandle /* src: GUESS (medium) */) {
    unsigned int result;
    long long memberValue[2];
    // splitlocal_fix: retail stack record rsp+0x30..0x44 {memberKey +0x0, v9 +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x0 + 0x30];
    using slf_v8_t0 = __m128i;
    slf_v8_t0& memberKey = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x0 + 0x0);
    static_assert(sizeof(slf_v8_t0) <= 0x10, "splitlocal_fix: memberKey overruns its retail slot");
    using slf_v8_t1 = int;
    slf_v8_t1& arrayData = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x0 + 0x10);
    static_assert(sizeof(slf_v8_t1) <= 0x4, "splitlocal_fix: v9 overruns its retail slot");
    // slf_extend: v10 [rsp+0x48] = record slf_v8 + 0x18 (retail); was a stand-alone local outside the record
    using slf_v8_t2 = long long;
    slf_v8_t2& arraySize = *reinterpret_cast<slf_v8_t2*>(slf_v8 + 0x0 + 0x18);
    static_assert(sizeof(slf_v8_t2) <= 0x8, "slf_extend: v10 overruns its retail slot");
    // slf_extend: v11 [rsp+0x50] = record slf_v8 + 0x20 (retail); was a stand-alone local outside the record
    using slf_v8_t3 = int;
    slf_v8_t3& arrayCapacity = *reinterpret_cast<slf_v8_t3*>(slf_v8 + 0x0 + 0x20);
    static_assert(sizeof(slf_v8_t3) <= 0x4, "slf_extend: v11 overruns its retail slot");
    long long memberIndex;
    char* classHandle;
    char* className;
    char* p;
    int r;

    Reader_pushBlock(object);
    className = (char*)(*(void* (**)(void*))(*(char**)*objHandle + 0x10))(*objHandle);
    hkDataClass_ctor((char*)&classHandle, className);
    hkXmlStreamParser_advance_c0c70(object);
    if (Reader_skipWhiteSpace(object) == 1) {
        while ((p = (char*)Reader_getAttribute((__int64)object, (__int64)str_name_2)) != 0 &&
               (r = ((int (*)(char*, char*))sub_140c5b550)((char*)&classHandle, p)) >= 0) {
            arrayData = 0;
            arraySize = 0;
            arrayCapacity = 0;
            memberIndex = 0;
            memberKey = _mm_setzero_si128();
            ((void (*)(char*, int, void*))sub_140c5b540)((char*)&classHandle, r, &memberKey);
            ((long long (*)(void**, void*, void*))hkDataObject_at_5ad50)(objHandle, memberValue, *(void**)&memberKey);
            result = Reader_parseMemberValue(object, &memberKey, memberValue);
            if (result)
                goto LABEL_7;
            if (Reader_skipWhiteSpace(object) != 1)
                goto LABEL_6;
        }
        result = 1;
    } else {
    LABEL_6:
        result = Reader_popBlock(object) != 0;
    }
LABEL_7:
    ((void (*)(char*))hkDataClass_dtor)((char*)&classHandle);
    return result;
}
