// TESResponse -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/TESResponse.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESFile;  // classhdr: method type
struct TESIdleForm;  // classhdr: method type
struct TESTopicInfo;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct TESTopic;  // classhdr: method type
struct TESResponse {
    SKD_METHOD void KillSDM();                          // sub_1403ec130
    SKD_METHOD void Load(TESFile* rec /* src: GUESS (high) */); // sub_1403ec980
    SKD_METHOD TESIdleForm* InitItem(TESTopicInfo* nameArg /* src: GUESS (low) */); // sub_1403ecb10
    static SKD_METHOD void GetAudioQuestTopicCombined(void** apTopic /* name src: FO4_PDB */, char* apOutBuffer /* name src: FO4_PDB */, unsigned int auiBufferSize /* name src: FO4_PDB */); // sub_1403ecd00
    SKD_METHOD void GetAudioFilename(char* dst /* src: GUESS (high) */, void* form__p); // sub_1403ed000
    SKD_METHOD bool GetAudioFullPath(char* apDest /* name src: FO4_PDB */, TESForm* apVoiceType /* name src: FO4_PDB */, TESTopic* apOwnerTopic /* name src: FO4_PDB */, TESTopicInfo* apOwnerInfo /* name src: FO4_PDB */); // sub_1403ed0b0
    SKD_METHOD char TestAudioFullPath(char* dst /* src: GUESS (high) */, const char* dirPath /* src: GUESS (medium) */, const char* subDir /* src: GUESS (medium) */, const char* Source /* src: GUESS (medium) */, const char* fileName /* src: GUESS (low) */, const char* suffix /* src: GUESS (low) */); // sub_1403ed3d0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t animFaceArchType;                // 00  src: GUESS (confidence: low) (the name its methods used for it)
    uint32_t percent;                         // 04  src: GUESS (confidence: low) (the name its methods used for it)
    int64_t topic;                           // 08  // src: GUESS (confidence: high) (form ID resolved to a topic, with a topic warning on failure)
    uint8_t responseID;                      // 10  // src: FO4_PDB (confidence: high) TESResponse::Data.ucResponseID (number put into the voice file name in GetAudioFilename)
    unsigned char _pad_11[0x7];
    int64_t sound;                           // 18  // src: GUESS (confidence: high) (form ID resolved to a sound descriptor)
    uint8_t useEmotion;                       // 20  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_21[0xF];
    int64_t speakerIdle;                     // 30  // src: GUESS (confidence: high) (form ID resolved to the speaker idle form)
    int64_t listenerIdle;                    // 38  // src: GUESS (confidence: high) (form ID resolved to the listener idle form)
};
static_assert(offsetof(TESResponse, listenerIdle) == 0x38, "TESResponse layout");
