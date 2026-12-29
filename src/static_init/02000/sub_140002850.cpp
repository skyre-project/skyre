// name: XAPOBaseWaveHlpNameSpace::PrintWaveFormatDetails  // src: LE_MAP (?PrintWaveFormatDetails@XAPOBaseWaveHlpNameSpace@@YGXPBUtWAVEFORMATEX@@PADI@Z, matched by unique string "BadBitsPerSample")
// sub_140002850 -- format a short audio-format description ("48k" + sample-type + layout)
// for a WAVEFORMATEX into a caller buffer via the sprintf-like helper.
#include "types/Struct_140001f9c.h"
#include "global_names.h"
extern "C" unsigned short XAPOBaseWaveHlpNameSpace_TagFromWaveFormat(void* wfx);  // 140001f9c: effective format tag
extern "C" void  StringCbPrintfA_022e0(void* buf, void* size, const char* fmt, ...);  // 1400022e0: snprintf-like
extern "C" const char DAT_141a21330[];

extern "C" void sub_140002850(Struct_140001f9c* self, void* buf, void* size)
{
    unsigned short tag = XAPOBaseWaveHlpNameSpace_TagFromWaveFormat((char*)self);
    if (tag == 0x165) {
        StringCbPrintfA_022e0(buf, size, str_XMA1);
    } else {
        short ch = *(short*)&self->unk02;
        const char* layout;
        if (ch == 1)      layout = "Mono";
        else if (ch == 2) layout = "Stereo";
        else if (ch == 3) layout = "2.1";
        else if (ch == 4) layout = "Quad";
        else if (ch == 5) layout = "4.1";
        else if (ch == 6) layout = "5.1";
        else if (ch == 7) layout = "6.1";
        else layout = (ch == 8) ? "7.1" : "ManyChannels";
        const char* type;
        if (tag == 3)          type = "Float";
        else if (tag == 2)     type = "Adpcm";
        else if (tag == 0x166) type = "XMA2";
        else if (tag == 0x161) type = "WMAStd";
        else if (tag == 0x162) type = "WMAPro";
        else if (tag == 0x164) type = "WMASpdif";
        else if (tag == 0x92)  type = "AC3Spdif";
        else if (tag == 1) {
            short bits = *(short*)&self->unk0E;
            if (bits == 8)       type = "Pcm8Bit";
            else if (bits == 16) type = "Pcm16Bit";
            else if (bits == 24) type = "Pcm24Bit";
            else type = (bits == 32) ? "Pcm32Bit" : "BadBitsPerSample";
        } else {
            type = "Unknown";
        }
        StringCbPrintfA_022e0(buf, size, "%luk%s%s", (unsigned long long)(self->unk04 / 1000), type, layout);
    }
}
