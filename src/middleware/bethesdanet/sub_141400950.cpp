// name: ClassificationFromText  // src: GUESS (confidence: medium) (compares the text with the names CLASSIFICATION_* and returns a number)
// Turns the name of the kind of an image or video into its number. An unknown name gives 0.
enum Classification : long long {
    kUnknown = 0,
    kScreenshotImage = 1,
    kPreviewImage = 2,
    kCoverImage = 3,
    kVideo = 4,
    kYoutubeVideo = 5,
};
struct OptionalClassification {
    Classification value;               // 00
    bool hasValue;                      // 08
};

extern "C" int bnet_StrICmp(const char* first, const char* second);  // 14128eb20: strcmp

static __forceinline Classification FromText(const char* name) {
    if (bnet_StrICmp(name, "CLASSIFICATION_SCREENSHOT_IMAGE") == 0)
        return kScreenshotImage;
    if (bnet_StrICmp(name, "CLASSIFICATION_PREVIEW_IMAGE") == 0)
        return kPreviewImage;
    if (bnet_StrICmp(name, "CLASSIFICATION_COVER_IMAGE") == 0)
        return kCoverImage;
    if (bnet_StrICmp(name, "CLASSIFICATION_VIDEO") == 0)
        return kVideo;
    if (bnet_StrICmp(name, "CLASSIFICATION_YOUTUBE_VIDEO") == 0)
        return kYoutubeVideo;
    return kUnknown;
}

extern "C" OptionalClassification* sub_141400950(OptionalClassification* result, const char* name) {
    result->value = FromText(name);
    result->hasValue = true;
    return result;
}
