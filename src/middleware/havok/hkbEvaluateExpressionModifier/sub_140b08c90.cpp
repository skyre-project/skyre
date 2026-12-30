// name: hkbEvaluateExpressionModifier::parseLHS  // src: LE_MAP (?parseLHS@hkbEvaluateExpressionModifier@@CA_NAAVhkStringBuf@@0AAH1PBVhkbContext@@PBV?$hkStringMap@HUhkContainerHeapAllocator@@@@@Z, matched by unique string "Invalid variable name: ")
// Reconstruct sub_140b08c90: parses an " if " condition or "=" assignment expression from a string buffer.
#include "types/hkStringBuf.h"
#include "types/Struct_140b084a0.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 buffer, unsigned int a3);  // 140aa3b30
extern "C" char* hkStringBuf_ctor_ad4d0(char* self, const void* source, int length);  // 140aad4d0
extern "C" long long hkStringBuf_indexOf(long long* self, const char* wanted, int start);  // 140aad7e0
extern "C" char* hkStringBuf_add(void* self, const char* str);  // 140aadff0
extern "C" unsigned int hkStringBuf_replace_ae820(void* self, char wanted, char replacement, int type);  // 140aae820
extern "C" int hkCachedHashMap_get_b5920(void* map, void* unused, void** out);  // 140ab5920
extern "C" int hkbEvaluateExpressionModifier_getEventId(char* self, void* eventName);  // 140b08f00
extern "C" void* trimSpaces(void* text);  // 140b091a0

extern "C" int FindCharInRange(void* buf, char ch, int start, int end);  // 140aad7a0
extern "C" void hkStringBuf_chompStart(void* buf, int count);  // 140aae1c0

extern "C" void* DAT_1420bce00;

namespace {
struct HkStringBuf {
    char* m_data;
    int m_size;
    int m_capacityAndFlags;
    char m_storage[128];
};
}  // namespace

extern "C" bool sub_140b08c90(hkStringBuf* expression /* src: FO4_PDB */ /* name src: FO4_PDB */, hkStringBuf* errorStr /* src: FO4_PDB */ /* name src: FO4_PDB */, int* assignmentEventIndex /* name src: FO4_PDB */, int* assignmentVariableIndex /* name src: FO4_PDB */, Struct_140b084a0* context /* name src: FO4_PDB */, void* varNameToIdMap /* name src: FO4_PDB */) {
    bool ok = true;
    hkStringBuf_replace_ae820(expression, 9, 0x20, 1);
    hkStringBuf_replace_ae820(expression, 10, 0x20, 1);

    int pos = hkStringBuf_indexOf((long long*)expression, " if ", 0);
    if (pos == -1 && (pos = hkStringBuf_indexOf((long long*)expression, " if(", 0)) == -1) {
        int eqPos = FindCharInRange(expression, '=', 0, 0x7FFFFFFF);
        if (eqPos != -1) {
            HkStringBuf str;
            hkStringBuf_ctor_ad4d0((char*)&str, expression->string.data, eqPos);
            trimSpaces(&str);
            hkStringBuf_chompStart(expression, eqPos + 1);
            if (varNameToIdMap) {
                void* outVal;
                if (hkCachedHashMap_get_b5920(varNameToIdMap, str.m_data, &outVal)) {
                    hkStringBuf_add(errorStr, "Invalid variable name: ");
                    hkStringBuf_add(errorStr, str.m_data);
                    hkStringBuf_add(errorStr, "\n");
                    ok = false;
                } else {
                    *assignmentVariableIndex = (int)(uintptr_t)outVal;
                }
            }
            str.m_size = 0;
            if (str.m_capacityAndFlags >= 0) {
                (*(void (**)(void*, void*, unsigned int))((char*)hkContainerTempAllocator_s_alloc + 0x20))(
                    &hkContainerTempAllocator_s_alloc, str.m_data, str.m_capacityAndFlags & 0x3FFFFFFF);
            }
        } else {
            if (!context && !varNameToIdMap) {
                hkStringBuf_add(errorStr, "assignmentStr = is missing\n");
                return false;
            }
        }
    } else {
        HkStringBuf str;
        hkStringBuf_ctor_ad4d0((char*)&str, expression->string.data, pos);
        trimSpaces(&str);
        hkStringBuf_chompStart(expression, pos + 3);
        if (context) {
            int evt = hkbEvaluateExpressionModifier_getEventId((char*)context->unk08, str.m_data);
            *assignmentEventIndex = evt;
            if (evt == -1) {
                hkStringBuf_add(errorStr, "Invalid event name: ");
                hkStringBuf_add(errorStr, str.m_data);
                hkStringBuf_add(errorStr, "\n");
                ok = false;
            }
        }
        str.m_size = 0;
        if (str.m_capacityAndFlags >= 0) {
            (*(void (**)(void*, void*, unsigned int))((char*)hkContainerTempAllocator_s_alloc + 0x20))(
                &hkContainerTempAllocator_s_alloc, str.m_data, str.m_capacityAndFlags & 0x3FFFFFFF);
        }
    }
    return ok;
}
