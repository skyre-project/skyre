// name: MediaStatusFromText  // src: GUESS (confidence: medium) (compares the text with the names MEDIA_STATUS_* and returns a number)
// Turns the name of the state of an image or video into its number. An unknown name gives 0.
enum MediaStatus : long long {
    kUnknown = 0,
    kInitial = 1,
    kPending = 2,
    kFailed = 3,
    kRejected = 4,
    kPassed = 5,
};
struct OptionalMediaStatus {
    MediaStatus value;                  // 00
    bool hasValue;                      // 08
};

extern "C" int bnet_StrICmp(const char* first, const char* second);  // 14128eb20: strcmp

static __forceinline MediaStatus FromText(const char* name) {
    if (bnet_StrICmp(name, "MEDIA_STATUS_INITIAL") == 0)
        return kInitial;
    if (bnet_StrICmp(name, "MEDIA_STATUS_PENDING") == 0)
        return kPending;
    if (bnet_StrICmp(name, "MEDIA_STATUS_FAILED") == 0)
        return kFailed;
    if (bnet_StrICmp(name, "MEDIA_STATUS_REJECTED") == 0)
        return kRejected;
    if (bnet_StrICmp(name, "MEDIA_STATUS_PASSED") == 0)
        return kPassed;
    return kUnknown;
}

extern "C" OptionalMediaStatus* sub_141400c90(OptionalMediaStatus* result, const char* name) {
    result->value = FromText(name);
    result->hasValue = true;
    return result;
}
