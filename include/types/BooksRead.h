// BooksRead -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/BooksRead.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BooksRead {
    static SKD_METHOD char* GetEventSource();           // sub_140280bd0
    SKD_METHOD void RegisterEventSink();                // sub_14027f4c0
    SKD_METHOD void SendEvent();                        // sub_14027f4f0
    SKD_METHOD void SendReadEvent(unsigned char flag /* src: GUESS (low) */); // sub_1402805a0
};
