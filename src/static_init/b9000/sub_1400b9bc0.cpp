// name: InitVowelPhonemeTags  // src: GUESS (confidence: medium) (nine global 3-byte buffers filled with two-letter vowel/phoneme tags via strcpy_s at startup)
// sub_1400b9bc0 (SkyrimSE.exe 1.7.104.0, 234 bytes): compiler-generated static-initializer thunk.
// Fills nine adjacent 3-byte global buffers (0x143257fc0..0x143257fd8, stride 3) with two-letter
// phoneme/vowel tags ("aa","ei","ii","ah","ae","ur","ir","oo","ey") via the CRT strcpy_s import
// (called through the IAT; the last call is a tail call).
extern "C" {
__declspec(dllimport) int strcpy_s(char* dst, unsigned long long size, const char* src);
extern char DAT_143257fc0[3];
extern char DAT_143257fc3[3];
extern char DAT_143257fc6[3];
extern char DAT_143257fc9[3];
extern char DAT_143257fcc[3];
extern char DAT_143257fcf[3];
extern char DAT_143257fd2[3];
extern char DAT_143257fd5[3];
extern char DAT_143257fd8[3];
}

extern "C" void sub_1400b9bc0()
{
    strcpy_s(DAT_143257fc0, 3, "aa");
    strcpy_s(DAT_143257fc3, 3, "ei");
    strcpy_s(DAT_143257fc6, 3, "ii");
    strcpy_s(DAT_143257fc9, 3, "ah");
    strcpy_s(DAT_143257fcc, 3, "ae");
    strcpy_s(DAT_143257fcf, 3, "ur");
    strcpy_s(DAT_143257fd2, 3, "ir");
    strcpy_s(DAT_143257fd5, 3, "oo");
    strcpy_s(DAT_143257fd8, 3, "ey");
}
