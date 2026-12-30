// name: XAPOBaseWaveHlpNameSpace::IsValidWaveFormat  // src: LE_MAP (?IsValidWaveFormat@XAPOBaseWaveHlpNameSpace@@YGHPBUtWAVEFORMATEX@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// 0x140002a78: WAVEFORMATEX validity check (XAudio2 helper lib; /GS because of the 64-byte scratch
// buffer).  Dispatches on the effective format tag to a per-format validator, ANDs the verdicts,
// and on failure (non-XMA2) calls the clean-up/zero routine sub_140002850 on a scratch buffer.

namespace {
// Struct_140002a78_wfx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140002a78_wfx {
    short formatTag;                        // 00  src: GUESS (medium)
    short channels;                        // 02  src: GUESS (medium)
};
static_assert(sizeof(Struct_140002a78_wfx) == 0x4, "Struct_140002a78_wfx layout");
}
extern "C" {
unsigned short XAPOBaseWaveHlpNameSpace_TagFromWaveFormat(const void*);
int sub_1400016e4(const void*);  // retail passes rcx = wfx (2026-11-12)
int XAPOBaseWaveHlpNameSpace_IsValidAdpcmWaveFormat(const void*);
int XAPOBaseWaveHlpNameSpace_IsValidFloatWaveFormat(const void*);
int XAPOBaseWaveHlpNameSpace_IsValidXWMAWaveFormat(const void*);
extern "C" int XAPOBaseWaveHlpNameSpace_IsValidXmaWaveFormat(const void*);  // 140001508
int Xma2FormatIsValid(const void*);
int ValidateBitCountHeader(const void*);
void XAPOBaseWaveHlpNameSpace_PrintWaveFormatDetails(const void*, void*, unsigned long long);
}
extern "C" int sub_140002a78(const Struct_140002a78_wfx* pFormat /* name src: FO4_PDB */)
{
    char szFormat[64] /* name src: FO4_PDB */;
    unsigned char ok = 1;
    if ((const short)pFormat->formatTag != 0x165)
        ok = (unsigned char)(-(*(const int*)((const short*)pFormat + 2) != 0) & -((const short)pFormat->channels != 0) & 1u);
    unsigned short tag = XAPOBaseWaveHlpNameSpace_TagFromWaveFormat(pFormat);
    if (tag == 1) {
        ok = (unsigned char)(ok & -(sub_1400016e4(pFormat) != 0));
    } else {
        int r;
        if (tag == 2) r = XAPOBaseWaveHlpNameSpace_IsValidAdpcmWaveFormat(pFormat);
        else if (tag == 3) r = XAPOBaseWaveHlpNameSpace_IsValidFloatWaveFormat(pFormat);
        else {
            if (tag < 0x161) goto done;
            if (tag < 0x163) r = XAPOBaseWaveHlpNameSpace_IsValidXWMAWaveFormat(pFormat);
            else if (tag == 0x165) r = XAPOBaseWaveHlpNameSpace_IsValidXmaWaveFormat(pFormat);
            else {
                if (tag != 0x166) goto done;
                r = Xma2FormatIsValid(pFormat);
            }
        }
        if (r == 0) ok = 0;
    }
done:
    if ((const short)pFormat->formatTag == -2)
        ok = (unsigned char)(ok & -(ValidateBitCountHeader(pFormat) != 0));
    if (ok == 0 && (const short)pFormat->formatTag != 0x165)
        XAPOBaseWaveHlpNameSpace_PrintWaveFormatDetails(pFormat, szFormat, 0x40);
    return ok;
}
