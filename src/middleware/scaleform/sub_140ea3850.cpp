// name: scePadSetVolumeGain_Impl  // src: GUESS (confidence: high) (puts the speaker, headset and microphone volume into the output report)
// Sets the volumes of the speaker, the headset and the microphone of a pad.
#include "sce_pad_output.h"
#include "sce_pad_status.h"
#include "global_names.h"

namespace {
struct VolumeGain {
    unsigned char speaker;              // 00
    unsigned char headset;              // 01
    unsigned char unk02;                // 02
    unsigned char microphone;           // 03
};
}  // namespace

// What the pad gets for each volume
extern "C" unsigned char DAT_141a40c20[];  // of the headset
extern "C" unsigned char DAT_141a40ca0[];  // of the speaker
extern "C" unsigned char DAT_141a40d20[];  // of the microphone

extern "C" int sub_140ea3850(int handle, const VolumeGain* volume) {
    constexpr unsigned char kUnchanged = 0xFF;
    int status = 0;
    pad::Pad* pad = FindEntryById(handle, false);
    if (!pad)
        return kScePadNotConnected;
    if (pad->isUsed) {
        bool isNew;
        pad::OutputReport* report = pad::ReportForChange(pad, &isNew);
        if (!report)
            return pad::kOutOfMemory;
        if (isNew) {
            memset(report, 0, sizeof(*report));
            report->id = pad::kOutputReportId;
            if (volume->speaker != kUnchanged) {
                report->changes |= pad::kChangesSpeakerVolume;
                report->speakerVolume = DAT_141a40ca0[volume->speaker];
            }
            if (volume->headset != kUnchanged) {
                report->changes |= pad::kChangesHeadsetVolume;
                report->leftVolume = kPadHeadsetVolumeTable[volume->headset];
                report->rightVolume = kPadHeadsetVolumeTable[volume->headset];
            }
            if (volume->microphone != kUnchanged) {
                report->changes |= pad::kChangesMicrophoneVolume;
                report->microphoneVolume = DAT_141a40d20[volume->microphone];
            }
            status = scePad_QueueOutputReport(pad->device, report, sizeof(*report), scePad_FinishOutputReport);
        } else {
            report->id = pad::kOutputReportId;
            if (volume->speaker != kUnchanged) {
                report->changes |= pad::kChangesSpeakerVolume;
                report->speakerVolume = DAT_141a40ca0[volume->speaker];
            }
            if (volume->headset != kUnchanged) {
                report->changes |= pad::kChangesHeadsetVolume;
                report->leftVolume = kPadHeadsetVolumeTable[volume->headset];
                report->rightVolume = kPadHeadsetVolumeTable[volume->headset];
            }
            if (volume->microphone != kUnchanged) {
                report->changes |= pad::kChangesMicrophoneVolume;
                report->microphoneVolume = DAT_141a40d20[volume->microphone];
            }
        }
    }
    return status;
}
