// name: UploadStateFromText  // src: GUESS (confidence: medium) (compares the text with the names INITIATED, ACTIVE, COMPLETE and so on and returns a number)
// Turns the name of the state of an upload into its number. An unknown name gives 0.
enum UploadState : long long {
    kUnknown = 0,
    kInitiated = 1,
    kActive = 2,
    kClientComplete = 3,
    kValidating = 4,
    kCanceled = 5,
    kFailed = 6,
    kComplete = 7,
};
struct OptionalUploadState {
    UploadState value;                  // 00
    bool hasValue;                      // 08
};

extern "C" int bnet_StrICmp(const char* first, const char* second);  // 14128eb20: strcmp

static __forceinline UploadState FromText(const char* name) {
    if (bnet_StrICmp(name, "INITIATED") == 0)
        return kInitiated;
    if (bnet_StrICmp(name, "ACTIVE") == 0)
        return kActive;
    if (bnet_StrICmp(name, "CLIENT_COMPLETE") == 0)
        return kClientComplete;
    if (bnet_StrICmp(name, "CANCELED") == 0)
        return kCanceled;
    if (bnet_StrICmp(name, "VALIDATING") == 0)
        return kValidating;
    if (bnet_StrICmp(name, "COMPLETE") == 0)
        return kComplete;
    if (bnet_StrICmp(name, "FAILED") == 0)
        return kFailed;
    return kUnknown;
}

extern "C" OptionalUploadState* sub_141401e80(OptionalUploadState* result, const char* name) {
    result->value = FromText(name);
    result->hasValue = true;
    return result;
}
