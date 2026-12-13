
#include <TargetConditionals.h>
#if TARGET_OS_IOS == 1 || TARGET_OS_VISION == 1
#import <UIKit/UIKit.h>
#else
#import <Cocoa/Cocoa.h>
#endif

#define IPLUG_AUVIEWCONTROLLER IPlugAUViewController_vA1000Unison
#define IPLUG_AUAUDIOUNIT IPlugAUAudioUnit_vA1000Unison
#import <A1000UnisonAU/IPlugAUViewController.h>
#import <A1000UnisonAU/IPlugAUAudioUnit.h>

//! Project version number for A1000UnisonAU.
FOUNDATION_EXPORT double A1000UnisonAUVersionNumber;

//! Project version string for A1000UnisonAU.
FOUNDATION_EXPORT const unsigned char A1000UnisonAUVersionString[];

@class IPlugAUViewController_vA1000Unison;
