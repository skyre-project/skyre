// SkyrimSpeechRecognition -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/SkyrimSpeechRecognition.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonSDM (the family header of BSTSingletonSDM<SkyrimSpeechRecognition,BSTSingletonSDMOpStaticBuffer>) at 28, BSTEventSink<SpeechRecognitionEvents__DeviceConnected> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<SpeechRecognitionEvents::DeviceConnected>) at 00, BSTEventSink<SpeechRecognitionEvents__DeviceReady> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<SpeechRecognitionEvents::DeviceReady>) at 08, BSTEventSink<SpeechRecognitionEvents__Interference> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<SpeechRecognitionEvents::Interference>) at 10, BSTEventSink<SpeechRecognitionEvents__Recognition> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<SpeechRecognitionEvents::Recognition>) at 18, BSTEventSink<MenuOpenCloseEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<MenuOpenCloseEvent>) at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonSDM=28, BSTEventSink<SpeechRecognitionEvents__DeviceConnected>=0, BSTEventSink<SpeechRecognitionEvents__DeviceReady>=8, BSTEventSink<SpeechRecognitionEvents__Interference>=10, BSTEventSink<SpeechRecognitionEvents__Recognition>=18, BSTEventSink<MenuOpenCloseEvent>=20
// inherit.py: was __vftable_BSTEventSink -> the vtable pointer of base BSTEventSink<SpeechRecognitionEvents__DeviceReady> at 8
// inherit.py: was __vftable_BSTEventSink_10 -> the vtable pointer of base BSTEventSink<SpeechRecognitionEvents__Interference> at 10
// inherit.py: was __vftable_BSTEventSink_18 -> the vtable pointer of base BSTEventSink<SpeechRecognitionEvents__Recognition> at 18
// inherit.py: was __vftable_BSTEventSink_20 -> the vtable pointer of base BSTEventSink<MenuOpenCloseEvent> at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonSDM.h"
#include "types/BSTEvent.h"

struct SpeechRecognitionEvents__DeviceConnected;
struct SpeechRecognitionEvents__DeviceReady;
struct SpeechRecognitionEvents__Interference;
struct SpeechRecognitionEvents__Recognition;
struct MenuOpenCloseEvent;

struct SkyrimSpeechRecognition;

struct Opaque_140a66b80_events__p;  // classhdr: method type
struct SkyrimSpeechRecognition_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SkyrimSpeechRecognition* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(SkyrimSpeechRecognition_vtbl) == 0x10, "SkyrimSpeechRecognition vtable");

struct SkyrimSpeechRecognition : public BSTSingletonSDM, public BSTEventSinkT<SpeechRecognitionEvents__DeviceConnected>, public BSTEventSinkT<SpeechRecognitionEvents__DeviceReady>, public BSTEventSinkT<SpeechRecognitionEvents__Interference>, public BSTEventSinkT<SpeechRecognitionEvents__Recognition>, public BSTEventSinkT<MenuOpenCloseEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimSpeechRecognition();          // slot 000
    virtual BSEventNotifyControl ProcessEvent(const SpeechRecognitionEvents__DeviceConnected* a_event, BSTEventSourceT<SpeechRecognitionEvents__DeviceConnected>* a_eventSource) override; // slot 001  retail: sub_140a66ab0
    virtual BSEventNotifyControl ProcessEvent(const SpeechRecognitionEvents__DeviceReady* a_event, BSTEventSourceT<SpeechRecognitionEvents__DeviceReady>* a_eventSource) override; // base BSTEventSink<SpeechRecognitionEvents__DeviceReady> at 8, slot 001  retail: sub_140a66ac0
    virtual BSEventNotifyControl ProcessEvent(const SpeechRecognitionEvents__Interference* a_event, BSTEventSourceT<SpeechRecognitionEvents__Interference>* a_eventSource) override; // base BSTEventSink<SpeechRecognitionEvents__Interference> at 10, slot 001  retail: sub_140a66ad0
    virtual BSEventNotifyControl ProcessEvent(const SpeechRecognitionEvents__Recognition* a_event, BSTEventSourceT<SpeechRecognitionEvents__Recognition>* a_eventSource) override; // base BSTEventSink<SpeechRecognitionEvents__Recognition> at 18, slot 001  retail: sub_140a66b80
    virtual BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSourceT<MenuOpenCloseEvent>* a_eventSource) override; // base BSTEventSink<MenuOpenCloseEvent> at 20, slot 001  retail: sub_140a66f80

    // flat union member was: const SkyrimSpeechRecognition_vtbl* vtbl;     // classhdr: vtable access

    uint64_t unk28;                           // 28  std::uint64_t
    TESForm* lastShout;                       // 30  // src: GUESS (confidence: medium) (the form of the last shout that was recognised)
    uint64_t previousEquipped;                // 38  std::uint64_t  // src: GUESS (confidence: low) (the shout or power that was equipped before it)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSEventNotifyControl ProcessEvent(unsigned int* kind /* src: GUESS (medium) */);  // sub_140a66ad0
    SKD_METHOD BSEventNotifyControl ProcessEvent(Opaque_140a66b80_events__p* events__p);              // sub_140a66b80
    SKD_METHOD SkyrimSpeechRecognition* DeletingDtor(unsigned int freeFlags /* src: GUESS (low) */); // sub_140a67e80
};

static_assert(sizeof(SkyrimSpeechRecognition) == 0x40, "SkyrimSpeechRecognition layout");
// inherit.py: base BSTEventSink<SpeechRecognitionEvents__DeviceReady> at 0x08 (was offsetof(SkyrimSpeechRecognition, __vftable_BSTEventSink); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<SpeechRecognitionEvents__Interference> at 0x10 (was offsetof(SkyrimSpeechRecognition, __vftable_BSTEventSink_10); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<SpeechRecognitionEvents__Recognition> at 0x18 (was offsetof(SkyrimSpeechRecognition, __vftable_BSTEventSink_18); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<MenuOpenCloseEvent> at 0x20 (was offsetof(SkyrimSpeechRecognition, __vftable_BSTEventSink_20); `inherit.py verify` checks it)
