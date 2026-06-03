//
//  JuChengInterstitial.h
//  JuChengAds-iOS
//
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@class JuChengRequest;
@protocol JuChengInterstitialAdDelegate <NSObject>
@optional
-(void) onInterstitialAdLoaded:(NSString *) placementId;
-(void) onInterstitialAdLoadFailed:(NSString *) placementId error:(NSError *)error;
-(void) onInterstitialAdPlayStarted;
-(void) onInterstitialAdPlayFinished;
-(void) onInterstitialAdClicked;
-(void) onInterstitialAdClosed;
-(void) onInterstitialAdSkiped;

@end

@interface JuChengInterstitial : NSObject
/// 广告代理对象
@property (nonatomic, weak) id<JuChengInterstitialAdDelegate> delegate;

- (instancetype)initWithRequest:(JuChengRequest *)request;
- (BOOL)isAdReady;
- (void)loadAd;
- (void)showAd:(UIViewController *)rootViewController;
@end
