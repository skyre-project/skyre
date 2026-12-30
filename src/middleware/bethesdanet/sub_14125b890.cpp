// name: BSPlatform::ContentId::SetType2  // src: GUESS (confidence: high) (Initializes a 2-tagged record (a1[1]=a2, a1[0]=2), sets string at a1+2, then tail-calls BSPlatform::MakeContentFolder)
// Initializes a 2-tagged record (a1[1]=a2, a1[0]=2), sets string at a1+2, then tail-calls sub_14125b990.
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" long long BSPlatform_MakeContentFolder(void* self, unsigned v, const char* src, void* out);  // 14125b990

extern "C" long long sub_14125b890(int* object /* src: GUESS (low) */, int contentType /* src: GUESS (medium) */, const char* folderPath /* src: GUESS (medium) */) {
    object[1] = contentType;
    object[0] = 2;
    BSString_Set_0d710((BSStr*)(object + 2), folderPath, 0);
    return BSPlatform_MakeContentFolder(object, object[1], folderPath, object + 6);
}
