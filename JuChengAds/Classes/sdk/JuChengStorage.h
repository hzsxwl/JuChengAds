//
//  JuChengStorage.h
//  JuChengAds-iOS
//
//
#import "JuChengDto.h"
#import <Foundation/Foundation.h>

@interface JuChengStorage : NSObject
@property (nonatomic) int cps;
+(instancetype) shareInstance;
-(void) addStrategyDtos:(NSString *)adsId adDto:(JuChengDto *) juChengDto;
-(JuChengDto *) getStrategy: (NSString *)adsId;
@end

