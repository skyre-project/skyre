// name: ModerationStateFromText  // src: GUESS (confidence: medium) (compares the text with the names MODERATION_STATE_* and returns a number)
// Turns the name of a decision of the moderators into its number. An unknown name gives 0.
enum ModerationState : long long {
    kUnknown = 0,
    kDefault = 1,
    kInModeration = 2,
    kRejected = 3,
    kBlocklisted = 4,
    kApproved = 5,
};
struct OptionalModerationState {
    ModerationState value;              // 00
    bool hasValue;                      // 08
};

extern "C" int bnet_StrICmp(const char* first, const char* second);  // 14128eb20: strcmp

static __forceinline ModerationState FromText(const char* name) {
    if (bnet_StrICmp(name, "MODERATION_STATE_DEFAULT") == 0)
        return kDefault;
    if (bnet_StrICmp(name, "MODERATION_STATE_IN_MODERATION") == 0)
        return kInModeration;
    if (bnet_StrICmp(name, "MODERATION_STATE_REJECTED") == 0)
        return kRejected;
    if (bnet_StrICmp(name, "MODERATION_STATE_BLOCKLISTED") == 0)
        return kBlocklisted;
    if (bnet_StrICmp(name, "MODERATION_STATE_APPROVED") == 0)
        return kApproved;
    return kUnknown;
}

extern "C" OptionalModerationState* sub_141400fb0(OptionalModerationState* result, const char* name) {
    result->value = FromText(name);
    result->hasValue = true;
    return result;
}
