// name: BSPlatform::BSBNETFile::IsNameComplete  // src: GUESS (confidence: low) (Null/empty-string guard; if BSPlatform::IsSourceVersion2 accepts the string, tail-return BSPlatform::BSBNETFile::IsComplete(string), else 0)
// Null/empty-string guard; if sub_141295990 accepts the string, tail-return sub_141295800(string), else 0.
extern "C" char BSPlatform_BSBNETFile_IsComplete(char* s);  // 141295800
extern "C" char BSPlatform_IsSourceVersion2(char* s);  // 141295990

extern "C" char sub_141292b40(char* Source) {
    unsigned long long v;
    if (!Source)
        return 0;
    v = 0xFFFFFFFFFFFFFFFFULL;
    do
        ++v;
    while (Source[v]);
    if (v && (unsigned char)BSPlatform_IsSourceVersion2(Source))
        return BSPlatform_BSBNETFile_IsComplete(Source);
    return 0;
}
