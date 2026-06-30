#pragma once


#define DEBUG(Message) \
do \
{ \
    if (GEngine) \
    { \
        GEngine->AddOnScreenDebugMessage( \
            -1, \
            0.5f, \
            FColor::Green, \
            FString(Message) \
        ); \
    } \
} while (0)