// name: bnet::Mods::ParseContentStatus  // src: GUESS (confidence: high) (parses a status string via _stricmp into a { uint64_t, bool } out-struct)
// sub_141401aa0: parses a status string via _stricmp into a { uint64_t, bool } out-struct.
#include <stdint.h>

extern "C" int bnet_StrICmp(const char*, const char*);  // 14128eb20

namespace {
struct StatusResult {
    uint64_t value;
    bool valid;
};
}

extern "C" StatusResult* sub_141401aa0(StatusResult* out, const char* str) {
    if (!bnet_StrICmp(str, "STATUS_INVALID")) {
        out->valid = true;
        out->value = 1;
        return out;
    }
    if (!bnet_StrICmp(str, "STATUS_INITIAL")) {
        out->valid = true;
        out->value = 2;
        return out;
    }
    if (!bnet_StrICmp(str, "STATUS_SUCCESS")) {
        out->valid = true;
        out->value = 3;
        return out;
    }
    if (!bnet_StrICmp(str, "STATUS_CLIENT_UPLOADS_COMPLETE")) {
        out->valid = true;
        out->value = 4;
        return out;
    }
    if (!bnet_StrICmp(str, "STATUS_BINARY_PENDING")) {
        out->valid = true;
        out->value = 5;
        return out;
    }
    if (!bnet_StrICmp(str, "STATUS_BINARY_FAILED")) {
        out->valid = true;
        out->value = 6;
        return out;
    }
    if (!bnet_StrICmp(str, "STATUS_BINARY_TIMEOUT")) {
        out->valid = true;
        out->value = 7;
        return out;
    }
    if (!bnet_StrICmp(str, "STATUS_BINARY_PASSED")) {
        out->valid = true;
        out->value = 8;
        return out;
    }
    if (!bnet_StrICmp(str, "STATUS_META_PENDING")) {
        out->valid = true;
        out->value = 9;
        return out;
    }
    if (!bnet_StrICmp(str, "STATUS_META_TIMEOUT")) {
        out->valid = true;
        out->value = 10;
        return out;
    }
    if (!bnet_StrICmp(str, "STATUS_META_FAILED")) {
        out->valid = true;
        out->value = 11;
        return out;
    }
    if (!bnet_StrICmp(str, "STATUS_REVIEW_PENDING")) {
        out->valid = true;
        out->value = 12;
        return out;
    }
    if (!bnet_StrICmp(str, "STATUS_REVIEW_CERT_PENDING")) {
        out->valid = true;
        out->value = 13;
        return out;
    }
    if (!bnet_StrICmp(str, "STATUS_REVIEW_APPROVAL_PENDING")) {
        out->valid = true;
        out->value = 14;
        return out;
    }
    if (!bnet_StrICmp(str, "STATUS_REVIEW_PRICE_PENDING")) {
        out->valid = true;
        out->value = 15;
        return out;
    }
    if (!bnet_StrICmp(str, "STATUS_REVIEW_PUBLISH_PENDING")) {
        out->valid = true;
        out->value = 16;
        return out;
    }
    if (!bnet_StrICmp(str, "STATUS_REVIEW_REJECTED")) {
        out->valid = true;
        out->value = 17;
        return out;
    }
    if (!bnet_StrICmp(str, "STATUS_REVIEW_REVISION")) {
        out->valid = true;
        out->value = 18;
        return out;
    }
    out->valid = true;
    out->value = 0;
    return out;
}
