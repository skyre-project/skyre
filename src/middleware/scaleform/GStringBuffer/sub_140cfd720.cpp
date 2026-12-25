// name: GStringBuffer::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.825, 1 matched callees agree; declared void GStringBuffer::operator=(wchar_t const *))
// sub_140cfd720: picks a default string when arg is null, measures it, stores length via sub_140cff340, then tail-calls sub_140d05150.
#include "types/GStringBuffer.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a273a8[];
extern "C" unsigned long long BSScaleform_GetUTF8Length(const char* p, unsigned long long n);  // 140d05ac0
extern "C" void GStringBuffer_Resize(unsigned long long* self, unsigned long long n);  // 140cff340
extern "C" __int64 Scaleform_UTF8Util_EncodeString(unsigned long long obj, const char* p, unsigned long long n);  // 140d05150

extern "C" __int64 sub_140cfd720(GStringBuffer* target /* src: GUESS (low) */, const char* name /* src: GUESS (medium) */) {
    // Fall back to the built-in default string when no name is given.
    const char* text = str_Empty_15;  // src: GUESS (medium)
    if (name)
        text = name;
    unsigned long long len = BSScaleform_GetUTF8Length(text, 0xFFFFFFFFFFFFFFFFull);  // src: GUESS (medium)
    // Reserve storage and record the length (BSStringT::ReserveAndSetLength).
    GStringBuffer_Resize((unsigned long long*)target, len);
    return Scaleform_UTF8Util_EncodeString((unsigned long long)target->pData, text, 0xFFFFFFFFFFFFFFFFull);
}
