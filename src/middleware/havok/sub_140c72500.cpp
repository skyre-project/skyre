// name: `anonymous namespace'::Context::writeObjectMembers  // src: HAVOK_SDK (matching code by its callees, constants and strings (score 0.600))
// sub_140c72500: serializes structured elements/tuples/arrays into formatted output stream
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct ArrData {
    char* data;
    int size;
    int cap;
    int indent;
};
}

extern "C" char DAT_1419bb300[];
extern "C" char str_141a18f4c[];
extern "C" char str_141a190d8[];
extern "C" char str_141a190e0[];
extern "C" char str_141a19100[];
extern "C" char str_141a19118[];
extern "C" char DAT_1420bce08[];
extern "C" const char* DAT_1420c8b60[];

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkOstream_printf(void* self, const char* fmt, ...);  // 140aaf360
extern "C" void* hkDataObject_Value_asString(char* a);  // 140c5ac10
extern "C" char* hkDataObject_Value_asArray(char* a1, char* array);  // 140c5ac30
extern "C" unsigned int hkDataObject_Value_getType(long long* self);  // 140c5acb0
extern "C" int sub_140c5ae40(char* a);
extern "C" int sub_140c5ae50(char* a, int idx);
extern "C" int sub_140c5ae60(char* a, int idx);
extern "C" long long hkDataObject_getMemberValue(void** self, long long valueOut, int idx);  // 140c5ae70
extern "C" const char* sub_140c5aea0(char* a, int idx);
extern "C" void hkDataArray_dtor(char* a);  // 140c5b120
extern "C" int hkDataArray_getSize(char* a);  // 140c5b160
extern "C" int hkXmlTagfileWriter_IsMemberWritten(long long* a1);  // 140c6fe10
extern "C" void Context_writeValue(ArrData* self, long long* value, void* stream);  // 140c70340
extern "C" char* PadText(char* self);  // 140c71500

struct Opaque_140c72500_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c72500(ArrData* self /* src: GUESS (medium) */, char* a2, Opaque_140c72500_a3* stream /* src: GUESS (medium) */) {
    long long v10[2];
    long long v11;

    PadText((char*)self);
    int idx = sub_140c5ae40(a2);
    if (sub_140c5ae50(a2, idx)) {
        do {
            hkDataObject_getMemberValue((void**)a2, (long long)v10, idx);
            if (hkXmlTagfileWriter_IsMemberWritten(v10)) {
                if ((int)hkDataObject_Value_getType(v10) >= 0x20 || (int)hkDataObject_Value_getType(v10) >= 0x10) {
                    const char* kind = (int)hkDataObject_Value_getType(v10) >= 0x20 ? str_tuple : str_array;
                    hkDataObject_Value_asArray((char*)v10, (char*)&v11);
                    const char* indentStr = self->data;
                    int count = hkDataArray_getSize((char*)&v11);
                    const char* name = sub_140c5aea0(a2, idx);
                    hkOstream_printf(stream, str_nameSize, indentStr, kind, name, count);
                    Context_writeValue(self, v10, stream);
                    hkOstream_printf(stream, str_ClosingTagFormat, kind);
                    hkDataArray_dtor((char*)&v11);
                } else {
                    const char* kind = g_hkDataObjectTypeNames[(int)hkDataObject_Value_getType(v10)];
                    if (hkDataObject_Value_getType(v10) == 0xA && !hkDataObject_Value_asString((char*)v10)) {
                        const char* indentStr = self->data;
                        const char* name = sub_140c5aea0(a2, idx);
                        hkOstream_printf(stream, str_nullName, indentStr, name);
                    } else {
                        const char* indentStr = self->data;
                        const char* name = sub_140c5aea0(a2, idx);
                        hkOstream_printf(stream, str_name_3, indentStr, kind, name);
                        Context_writeValue(self, v10, stream);
                        hkOstream_printf(stream, str_ClosingTagFormat, kind);
                    }
                }
            }
            idx = sub_140c5ae60(a2, idx);
        } while (sub_140c5ae50(a2, idx));
    }

    self->data[self->size - self->indent] = 0;
    int newSize = self->size - self->indent;
    int cap = self->cap & 0x3FFFFFFF;
    if (cap < newSize) {
        int doubleCap = cap * 2;
        int req = newSize;
        if (newSize < doubleCap)
            req = doubleCap;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, self, req, 1);
    }
    self->size = newSize;
}
