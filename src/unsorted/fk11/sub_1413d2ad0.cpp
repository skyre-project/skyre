// name: EPublishedFileStatus_ToString  // src: GUESS (confidence: medium) (switch maps enum 1..18 to STATUS_* strings, default "null")
#include "skd_ints.h"
// sub_1413d2ad0: converts a status enum value (1..18) to its string representation
extern "C" const char* sub_1413d2ad0(s64 statusCode /* src: GUESS (high) */) {
    switch (statusCode) {
    case 1:
        return "STATUS_INVALID";
    case 2:
        return "STATUS_INITIAL";
    case 3:
        return "STATUS_SUCCESS";
    case 4:
        return "STATUS_CLIENT_UPLOADS_COMPLETE";
    case 5:
        return "STATUS_BINARY_PENDING";
    case 6:
        return "STATUS_BINARY_FAILED";
    case 7:
        return "STATUS_BINARY_TIMEOUT";
    case 8:
        return "STATUS_BINARY_PASSED";
    case 9:
        return "STATUS_META_PENDING";
    case 10:
        return "STATUS_META_TIMEOUT";
    case 11:
        return "STATUS_META_FAILED";
    case 12:
        return "STATUS_REVIEW_PENDING";
    case 13:
        return "STATUS_REVIEW_CERT_PENDING";
    case 14:
        return "STATUS_REVIEW_APPROVAL_PENDING";
    case 15:
        return "STATUS_REVIEW_PRICE_PENDING";
    case 16:
        return "STATUS_REVIEW_PUBLISH_PENDING";
    case 17:
        return "STATUS_REVIEW_REJECTED";
    case 18:
        return "STATUS_REVIEW_REVISION";
    default:
        return "(null)";
    }
}
