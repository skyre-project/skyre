// bnet_b_json_result.h -- what the client library's own JSON class (a pointer to a member of a document) answers: it turns the
// error numbers of the parser under it into a shorter list. src: GUESS (confidence: medium) (from what the code does)
#pragma once
#include "bnet_b_json.h"

namespace bnet {

enum JsonResult : int {
    kJsonResultOk = 0,
    kJsonResultSyntaxError = 1,    // any of the parser's first 14 errors
    kJsonResultError30 = 2,        // the parser's error 30
    kJsonResultMissing = 3,        // no such member
    kJsonResultError31 = 4,        // the parser's error 31
    kJsonResultNull = 5,           // the member is null
    kJsonResultWrongValue = 6,     // the value has another type or does not fit
    kJsonResultNoDocument = 7,
    kJsonResultOther = 8,
};

__forceinline JsonResult JsonResultOf(int error) {
    if (error == kJsonFound)
        return kJsonResultOk;
    if (error <= 14)
        return kJsonResultSyntaxError;
    if (error >= 20 && error <= 28 || error == 32)
        return kJsonResultWrongValue;
    switch (error) {
    case 30: return kJsonResultError30;
    case 31: return kJsonResultError31;
    case kJsonMissing: return kJsonResultMissing;
    case kJsonNull: return kJsonResultNull;
    default: return kJsonResultOther;
    }
}

// Reads a member with a function of the parser. The value goes to `out`, or nowhere if that is null.
template <class T, class Read> __forceinline JsonResult ReadMember(const void* const* const* self, const char* name, T* out, Read read) {
    T ignored = {};
    return JsonResultOf(read(**self, name, out ? out : &ignored));
}

}  // namespace bnet
